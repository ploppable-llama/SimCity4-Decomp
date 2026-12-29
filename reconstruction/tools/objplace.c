/*
 * objplace - places the sections of a compiled object at original addresses.
 *
 * The linker sorts grouped sections ("name$suffix") by suffix, and the build
 * uses the original virtual address as the suffix. Library code compiled from
 * its real source (Lua, STLport, ...) emits plain ".text"/".data" sections, so
 * this tool renames each section to "<base>$<VA>" according to a placement
 * map produced by matching the object against the original image. It can also
 * force 1-byte alignment, which the scaffold's blob pieces need because the
 * compiler gives every section at least its natural alignment.
 *
 * usage: objplace in.obj out.obj [map.txt] [-align1 prefix ...] [-drops names.txt]
 *   map.txt lines: "<section number> <new name>"   ('#' starts a comment)
 *                  "<section number> -"  removes the section: it is flagged
 *                  IMAGE_SCN_LNK_REMOVE, loses its relocations, and the
 *                  external symbols it defines become static.
 *                  "U <symbol>"  makes a symbol of a removed section (or a
 *                  COMMON symbol, which the linker would otherwise allocate)
 *                  an undefined external instead; an absolute symbol for the
 *                  original code/data (tools/mksyms.c) then satisfies it.
 *                  "S <symbol> <new name>"  renames the section that defines
 *                  <symbol> (used for COMDATs of decompiled code: string
 *                  literals, constants, vtables, compiler-generated code).
 *                  "L <symbol>"  keeps the section that defines <symbol> but
 *                  makes <symbol> static (and the section an ordinary one),
 *                  for a placed COMDAT whose name the original also uses for
 *                  a different copy that library code calls.
 *                  "P <section number> <new name>"  like the first form, and makes the
 *                  section an ordinary one: a placed copy the linker may neither
 *                  fold (/OPT:ICF) nor drop (/OPT:REF).
 *                  "D <symbol> <new symbol>"  renames an external symbol, defined
 *                  here or not (the original has several copies under one name).
 *                  "E <symbol> <new symbol>"  makes any symbol an undefined
 *                  external called <new symbol>: what it names is supplied by
 *                  another object or the original bytes.
 *                  (P, D, E: libraries the original compiled apart, tools/placeown.py)
 *                  "R <symbol>"  removes the section that defines <symbol>
 *                  and makes <symbol> undefined, so that another object's
 *                  definition (a placed library's) is used instead.
 *   -align1 prefix: sections whose (new) name starts with prefix get 1-byte
 *                   alignment.
 *
 * usage: objplace -batch list.txt jobs
 *   list.txt: one object per line, the arguments above separated by TABs.
 *   The -drops/-hhdrops lists are read once per process, and "jobs" processes
 *   share the lines (line n goes to process n % jobs). Starting objplace once
 *   per object took 13 minutes of a build for 12,900 objects.
 */
#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <windows.h>

static unsigned char *g_obj;
static long g_size;
static char *g_newstr;      /* strings appended to the string table */
static DWORD g_newstr_len;

static const char *section_name(IMAGE_SECTION_HEADER *sec, char *buf)
{
	IMAGE_FILE_HEADER *fh = (IMAGE_FILE_HEADER *)g_obj;
	if (sec->Name[0] == '/') {
		DWORD strtab = fh->PointerToSymbolTable + fh->NumberOfSymbols * IMAGE_SIZEOF_SYMBOL;
		return (const char *)g_obj + strtab + atoi((const char *)sec->Name + 1);
	}
	memcpy(buf, sec->Name, 8);
	buf[8] = 0;
	return buf;
}

/* like section_name, also for names set_name() appended (g_newstr) */
static const char *full_name(IMAGE_SECTION_HEADER *sec, char *buf)
{
	IMAGE_FILE_HEADER *fh = (IMAGE_FILE_HEADER *)g_obj;
	if (sec->Name[0] == '/') {
		DWORD strtab = fh->PointerToSymbolTable + fh->NumberOfSymbols * IMAGE_SIZEOF_SYMBOL;
		DWORD old_len = *(DWORD *)(g_obj + strtab);
		DWORD num = (DWORD)atoi((const char *)sec->Name + 1);
		return num >= old_len ? g_newstr + (num - old_len) : (const char *)g_obj + strtab + num;
	}
	return section_name(sec, buf);
}

/* a COMDAT that only shares the .text$<VA> name of the function it was
   instantiated in (a template member or inline helper compiled under that
   function's code_seg), where that function itself is an ordinary section:
   it is not placed there by anything */
/* sections of K lines: made ordinary after the drops (see there) */
static int g_keep[4096], g_nkeep;

static int kept(int num)
{
	int i;
	for (i = 0; i < g_nkeep; i++)
		if (g_keep[i] == num)
			return 1;
	return 0;
}

static int hitchhiker(IMAGE_SECTION_HEADER *secs, int nsecs, int idx)
{
	char b1[9], b2[9];
	const char *n = full_name(&secs[idx], b1);
	int j;
	if (strncmp(n, ".text$", 6) != 0)
		return 0;
	for (j = 0; j < nsecs; j++)
		if (j != idx && (!(secs[j].Characteristics & (IMAGE_SCN_LNK_COMDAT | IMAGE_SCN_LNK_REMOVE)) ||
		    kept(j + 1)) && strcmp(full_name(&secs[j], b2), n) == 0)
			return 1;
	return 0;
}

static void set_name(IMAGE_SECTION_HEADER *sec, const char *name)
{
	IMAGE_FILE_HEADER *fh = (IMAGE_FILE_HEADER *)g_obj;
	DWORD strtab = fh->PointerToSymbolTable + fh->NumberOfSymbols * IMAGE_SIZEOF_SYMBOL;
	DWORD old_len = *(DWORD *)(g_obj + strtab);
	DWORD len = (DWORD)strlen(name);

	memset(sec->Name, 0, 8);
	if (len <= 8) {
		memcpy(sec->Name, name, len);
		return;
	}
	sprintf((char *)sec->Name, "/%lu", old_len + g_newstr_len);
	g_newstr = (char *)realloc(g_newstr, g_newstr_len + len + 1);
	memcpy(g_newstr + g_newstr_len, name, len + 1);
	g_newstr_len += len + 1;
}

/* make section num an ordinary section: no COMDAT flag and no selection in
   its section symbol's auxiliary record */
static void clear_comdat(int num)
{
	IMAGE_FILE_HEADER *fh = (IMAGE_FILE_HEADER *)g_obj;
	IMAGE_SECTION_HEADER *secs = (IMAGE_SECTION_HEADER *)(g_obj + sizeof(*fh) + fh->SizeOfOptionalHeader);
	IMAGE_SYMBOL *sym = (IMAGE_SYMBOL *)(g_obj + fh->PointerToSymbolTable);
	DWORD k;
	secs[num - 1].Characteristics &= ~IMAGE_SCN_LNK_COMDAT;
	for (k = 0; k < fh->NumberOfSymbols; k += 1 + sym[k].NumberOfAuxSymbols)
		if (sym[k].SectionNumber == num && sym[k].StorageClass == IMAGE_SYM_CLASS_STATIC &&
		    sym[k].Value == 0 && sym[k].NumberOfAuxSymbols) {
			IMAGE_AUX_SYMBOL *aux = (IMAGE_AUX_SYMBOL *)&sym[k + 1];
			aux->Section.Selection = 0;
			aux->Section.Number = 0;
			break;
		}
}

static void remove_section(int num)
{
	IMAGE_FILE_HEADER *fh = (IMAGE_FILE_HEADER *)g_obj;
	IMAGE_SECTION_HEADER *secs = (IMAGE_SECTION_HEADER *)(g_obj + sizeof(*fh) + fh->SizeOfOptionalHeader);
	IMAGE_SYMBOL *sym = (IMAGE_SYMBOL *)(g_obj + fh->PointerToSymbolTable);
	DWORD i;

	/* a COMDAT needs its COMDAT symbol to be external, so a removed section stops being one */
	secs[num - 1].Characteristics = (secs[num - 1].Characteristics & ~IMAGE_SCN_LNK_COMDAT)
	                                | IMAGE_SCN_LNK_REMOVE;
	secs[num - 1].NumberOfRelocations = 0;
	secs[num - 1].PointerToRelocations = 0;
	for (i = 0; i < fh->NumberOfSymbols; i += 1 + sym[i].NumberOfAuxSymbols)
		if (sym[i].SectionNumber == num && sym[i].StorageClass == IMAGE_SYM_CLASS_EXTERNAL)
			sym[i].StorageClass = IMAGE_SYM_CLASS_STATIC;
	/* a removed section still fixes where the linker puts an output section
	   of its name (in order of first appearance): an Intel C++ object's
	   .data1 linked before the scaffold's data would move .data1 ahead of
	   LBMPEG_D */
	/* (and the linker reads a .drectve by its name, removed or not) */
	if (memcmp(secs[num - 1].Name, ".data1", 6) == 0 || memcmp(secs[num - 1].Name, ".drectve", 8) == 0)
		memcpy(secs[num - 1].Name, ".rmv\0\0\0\0", 8);
}

/* index of the symbol called name that is defined or COMMON, or -1 */
static long find_symbol(const char *name)
{
	IMAGE_FILE_HEADER *fh = (IMAGE_FILE_HEADER *)g_obj;
	IMAGE_SYMBOL *sym = (IMAGE_SYMBOL *)(g_obj + fh->PointerToSymbolTable);
	DWORD strtab = fh->PointerToSymbolTable + fh->NumberOfSymbols * IMAGE_SIZEOF_SYMBOL;
	DWORD old_len = *(DWORD *)(g_obj + strtab);
	DWORD i;
	char shortname[9];

	for (i = 0; i < fh->NumberOfSymbols; i += 1 + sym[i].NumberOfAuxSymbols) {
		const char *n;
		if (sym[i].N.Name.Short == 0) {
			if (sym[i].N.Name.Long >= old_len)
				continue;       /* renamed already */
			n = (const char *)g_obj + strtab + sym[i].N.Name.Long;
		} else {
			memcpy(shortname, sym[i].N.ShortName, 8);
			shortname[8] = 0;
			n = shortname;
		}
		/* a defined symbol, or a COMMON one (undefined with a size as value) */
		if (strcmp(n, name) == 0 && (sym[i].SectionNumber > 0 ||
		    (sym[i].SectionNumber == IMAGE_SYM_UNDEFINED && sym[i].Value != 0)))
			return (long)i;
	}
	return -1;
}

/* give the undefined (external) symbol old the name new: the file refers to
   a function by data (vtable slot) where the build binds the name as code, or
   the other way round, and an absolute symbol can't serve both (check.py N) */
static int rename_undefined(const char *old, const char *nw)
{
	IMAGE_FILE_HEADER *fh = (IMAGE_FILE_HEADER *)g_obj;
	IMAGE_SYMBOL *sym = (IMAGE_SYMBOL *)(g_obj + fh->PointerToSymbolTable);
	DWORD strtab = fh->PointerToSymbolTable + fh->NumberOfSymbols * IMAGE_SIZEOF_SYMBOL;
	DWORD old_len = *(DWORD *)(g_obj + strtab);
	DWORD i, len = (DWORD)strlen(nw);
	char shortname[9];

	for (i = 0; i < fh->NumberOfSymbols; i += 1 + sym[i].NumberOfAuxSymbols) {
		const char *n;
		if (sym[i].SectionNumber != IMAGE_SYM_UNDEFINED || sym[i].Value != 0)
			continue;
		if (sym[i].N.Name.Short == 0) {
			if (sym[i].N.Name.Long >= old_len)
				continue;
			n = (const char *)g_obj + strtab + sym[i].N.Name.Long;
		} else {
			memcpy(shortname, sym[i].N.ShortName, 8);
			shortname[8] = 0;
			n = shortname;
		}
		if (strcmp(n, old) != 0)
			continue;
		sym[i].N.Name.Short = 0;
		sym[i].N.Name.Long = old_len + g_newstr_len;
		g_newstr = (char *)realloc(g_newstr, g_newstr_len + len + 1);
		memcpy(g_newstr + g_newstr_len, nw, len + 1);
		g_newstr_len += len + 1;
		return 1;
	}
	return 0;
}

/* "D" and "E" lines: call the symbol old nw; undef: also make it an undefined external */
static int rename_symbol(const char *old, const char *nw, int undef)
{
	IMAGE_FILE_HEADER *fh = (IMAGE_FILE_HEADER *)g_obj;
	IMAGE_SYMBOL *sym = (IMAGE_SYMBOL *)(g_obj + fh->PointerToSymbolTable);
	DWORD strtab = fh->PointerToSymbolTable + fh->NumberOfSymbols * IMAGE_SIZEOF_SYMBOL;
	DWORD old_len = *(DWORD *)(g_obj + strtab);
	DWORD i, len = (DWORD)strlen(nw);
	char shortname[9];

	for (i = 0; i < fh->NumberOfSymbols; i += 1 + sym[i].NumberOfAuxSymbols) {
		const char *n;
		if (sym[i].N.Name.Short == 0) {
			if (sym[i].N.Name.Long >= old_len)
				continue;       /* renamed already */
			n = (const char *)g_obj + strtab + sym[i].N.Name.Long;
		} else {
			memcpy(shortname, sym[i].N.ShortName, 8);
			shortname[8] = 0;
			n = shortname;
		}
		if (strcmp(n, old) != 0)
			continue;
		sym[i].N.Name.Short = 0;
		sym[i].N.Name.Long = old_len + g_newstr_len;
		g_newstr = (char *)realloc(g_newstr, g_newstr_len + len + 1);
		memcpy(g_newstr + g_newstr_len, nw, len + 1);
		g_newstr_len += len + 1;
		if (undef) {
			/* (a weak external's auxiliary record names its default: void now) */
			if (sym[i].NumberOfAuxSymbols)
				memset(&sym[i + 1], 0, sym[i].NumberOfAuxSymbols * IMAGE_SIZEOF_SYMBOL);
			sym[i].SectionNumber = IMAGE_SYM_UNDEFINED;
			sym[i].StorageClass = IMAGE_SYM_CLASS_EXTERNAL;
			sym[i].Value = 0;
		}
		return 1;
	}
	return 0;
}

static int make_undefined(const char *name)
{
	IMAGE_FILE_HEADER *fh = (IMAGE_FILE_HEADER *)g_obj;
	IMAGE_SYMBOL *sym = (IMAGE_SYMBOL *)(g_obj + fh->PointerToSymbolTable);
	long i = find_symbol(name);

	if (i < 0)
		return 0;
	sym[i].SectionNumber = IMAGE_SYM_UNDEFINED;
	sym[i].StorageClass = IMAGE_SYM_CLASS_EXTERNAL;
	sym[i].Value = 0;
	return 1;
}

/* section number that defines name, or 0 */
static int section_of(const char *name)
{
	IMAGE_FILE_HEADER *fh = (IMAGE_FILE_HEADER *)g_obj;
	IMAGE_SYMBOL *sym = (IMAGE_SYMBOL *)(g_obj + fh->PointerToSymbolTable);
	const char *hash = strchr(name, '~');
	long i;

	/* "<section name>~<k>": the k-th section of that name (sections without
	   a symbol of their own, e.g. several .xdata$x EH tables) */
	if (hash && hash > name) {
		IMAGE_SECTION_HEADER *secs = (IMAGE_SECTION_HEADER *)(g_obj + sizeof(*fh) + fh->SizeOfOptionalHeader);
		size_t len = hash - name;
		int k = atoi(hash + 1), j;
		char buf[9];
		for (j = 0; j < fh->NumberOfSections; j++) {
			const char *n = full_name(&secs[j], buf);
			if (strlen(n) == len && strncmp(n, name, len) == 0 && --k == 0)
				return j + 1;
		}
		return 0;
	}
	i = find_symbol(name);
	return i < 0 || sym[i].SectionNumber <= 0 ? 0 : sym[i].SectionNumber;
}

/* names of absolute symbols the build defines (-drops file), sorted */
static char **g_drops;
static int g_ndrops;
/* names placed or bound elsewhere (-hhdrops file), sorted: a COMDAT riding in
   another function's .text$ section (see hitchhiker) is dropped only for these */
static char **g_hh;
/* -noicf: placed .text$ sections stop being COMDATs (no identical-code folding) */
static int g_noicf;
static int g_nhh;

/* -rename file: "<old> <new>" pairs */
static char *g_renames[256][2];
static int g_nrenames;

static int cmp_str(const void *a, const void *b)
{
	return strcmp(*(char *const *)a, *(char *const *)b);
}

static void load_list(FILE *f, char ***list, int *n)
{
	char line[4096];
	int cap = 0;
	while (fgets(line, sizeof(line), f)) {
		char *e = line + strcspn(line, " \t\r\n#");
		if (e == line)
			continue;
		*e = 0;
		if (*n == cap) {
			cap = cap ? cap * 2 : 4096;
			*list = (char **)realloc(*list, cap * sizeof(char *));
		}
		(*list)[(*n)++] = strdup(line);
	}
	qsort(*list, *n, sizeof(char *), cmp_str);
}

/* a -drops / -hhdrops list, kept for the next object of a batch */
static void cached_list(const char *path, char **cpath, char ***clist, int *cn, char ***list, int *n)
{
	FILE *f;
	if (!*cpath || strcmp(*cpath, path) != 0) {
		f = fopen(path, "r");
		if (!f) {
			fprintf(stderr, "objplace: cannot open %s\n", path);
			exit(1);
		}
		*clist = 0;
		*cn = 0;
		load_list(f, clist, cn);
		fclose(f);
		*cpath = strdup(path);
	}
	*list = *clist;
	*n = *cn;
}

static int place(int argc, char **argv)
{
	static char *drops_path, *hh_path, **drops_cache, **hh_cache;
	static int drops_n, hh_n;
	FILE *f;
	IMAGE_FILE_HEADER *fh;
	IMAGE_SECTION_HEADER *secs;
	char line[4096], name[2048], symname[2048], buf[9];
	const char *prefixes[16];
	int nprefix = 0, i, num, renamed = 0, aligned = 0, removed = 0;
	DWORD strtab, old_len;

	/* per object state (a batch places many in one process) */
	free(g_newstr);
	g_newstr = 0;
	g_newstr_len = 0;
	g_nkeep = 0;
	g_noicf = 0;
	while (g_nrenames) {
		g_nrenames--;
		free(g_renames[g_nrenames][0]);
		free(g_renames[g_nrenames][1]);
	}
	g_drops = 0;
	g_ndrops = 0;
	g_hh = 0;
	g_nhh = 0;

	if (argc < 3) {
		fprintf(stderr, "usage: objplace in.obj out.obj [map.txt] [-align1 prefix ...] [-drops names.txt]\n");
		return 1;
	}
	f = fopen(argv[1], "rb");
	if (!f) {
		fprintf(stderr, "objplace: cannot open %s\n", argv[1]);
		return 1;
	}
	fseek(f, 0, SEEK_END);
	g_size = ftell(f);
	fseek(f, 0, SEEK_SET);
	g_obj = (unsigned char *)malloc(g_size);
	fread(g_obj, 1, g_size, f);
	fclose(f);
	fh = (IMAGE_FILE_HEADER *)g_obj;
	secs = (IMAGE_SECTION_HEADER *)(g_obj + sizeof(*fh) + fh->SizeOfOptionalHeader);

	for (i = 3; i < argc; i++) {
		if (strcmp(argv[i], "-align1") == 0 && i + 1 < argc) {
			prefixes[nprefix++] = argv[++i];
			continue;
		}
		if (strcmp(argv[i], "-rename") == 0 && i + 1 < argc) {
			char a[2048], b[2048];
			f = fopen(argv[++i], "r");
			if (!f) {
				fprintf(stderr, "objplace: cannot open %s\n", argv[i]);
				return 1;
			}
			while (fgets(line, sizeof(line), f) && g_nrenames < 256)
				if (line[0] != '#' && sscanf(line, "%2047s %2047s", a, b) == 2) {
					g_renames[g_nrenames][0] = strdup(a);
					g_renames[g_nrenames][1] = strdup(b);
					g_nrenames++;
				}
			fclose(f);
			continue;
		}
		if (strcmp(argv[i], "-noicf") == 0) {
			g_noicf = 1;
			continue;
		}
		if (strcmp(argv[i], "-hhdrops") == 0 && i + 1 < argc) {
			cached_list(argv[++i], &hh_path, &hh_cache, &hh_n, &g_hh, &g_nhh);
			continue;
		}
		if (strcmp(argv[i], "-drops") == 0 && i + 1 < argc) {
			cached_list(argv[++i], &drops_path, &drops_cache, &drops_n, &g_drops, &g_ndrops);
			continue;
		}
		f = fopen(argv[i], "r");
		if (!f) {
			fprintf(stderr, "objplace: cannot open %s\n", argv[i]);
			return 1;
		}
		while (fgets(line, sizeof(line), f)) {
			char *hash = strchr(line, '#');
			if (hash)
				*hash = 0;
			if (sscanf(line, "S %2047s %2047s", symname, name) == 2) {
				num = section_of(symname);
				if (!num && strchr(symname, '~') && atoi(strchr(symname, '~') + 1) > 1)
					continue;   /* without /Gy a file's EH tables (.xdata$x) or handlers
					               (.text$x) are one section: placing the first places
					               the rest after it, in source order */
				if (!num) {
					fprintf(stderr, "objplace: %s: no section defines %s\n", argv[1], symname);
					return 1;
				}
				set_name(&secs[num - 1], name);
				/* a constant the original keeps in .data (check.py places by the
				   section at the address): writable data like the rest of .data,
				   else the linker makes it a section of its own */
				if (strncmp(name, ".data$", 6) == 0 &&
				    !(secs[num - 1].Characteristics & IMAGE_SCN_MEM_WRITE))
					secs[num - 1].Characteristics |= IMAGE_SCN_MEM_WRITE;
				/* and data the original keeps in .rdata (Intel C++ string literals) */
				if (strncmp(name, ".rdata$", 7) == 0)
					secs[num - 1].Characteristics &= ~IMAGE_SCN_MEM_WRITE;
				/* placed code is wanted exactly there: not a COMDAT any more, so
				   /OPT:ICF can't fold it into an identical copy placed elsewhere
				   (other objects' copies of the name are dropped or kept local) */
				if (g_noicf && strncmp(name, ".text$", 6) == 0)
					clear_comdat(num);
				renamed++;
				continue;
			}
			if (sscanf(line, "D %2047s %2047s", symname, name) == 2 ||
			    sscanf(line, "E %2047s %2047s", symname, name) == 2) {
				if (!rename_symbol(symname, name, line[0] == 'E')) {
					fprintf(stderr, "objplace: %s: no symbol %s\n", argv[1], symname);
					return 1;
				}
				continue;
			}
			if (sscanf(line, "N %2047s %2047s", symname, name) == 2) {
				if (!rename_undefined(symname, name)) {
					fprintf(stderr, "objplace: %s: no undefined symbol %s\n", argv[1], symname);
					return 1;
				}
				continue;
			}
			if (sscanf(line, "K %2047s", name) == 1) {
				/* placed code nothing in the build calls (an explicit template
				   instantiation): an ordinary section, so /OPT:REF keeps it */
				num = section_of(name);
				if (!num) {
					fprintf(stderr, "objplace: %s: no section defines %s\n", argv[1], name);
					return 1;
				}
				if (g_nkeep < 4096)
					g_keep[g_nkeep++] = num;
				continue;
			}
			if (sscanf(line, "L %2047s", name) == 1) {
				long k = find_symbol(name);
				IMAGE_SYMBOL *sym = (IMAGE_SYMBOL *)(g_obj + fh->PointerToSymbolTable);
				num = section_of(name);
				if (!num || k < 0) {
					fprintf(stderr, "objplace: %s: no section defines %s\n", argv[1], name);
					return 1;
				}
				secs[num - 1].Characteristics &= ~IMAGE_SCN_LNK_COMDAT;
				sym[k].StorageClass = IMAGE_SYM_CLASS_STATIC;
				continue;
			}
			if (sscanf(line, "R %2047s", name) == 1) {
				num = section_of(name);
				if (!num) {
					fprintf(stderr, "objplace: %s: no section defines %s\n", argv[1], name);
					return 1;
				}
				remove_section(num);
				make_undefined(name);
				continue;
			}
			if (sscanf(line, "U %2047s", name) == 1) {
				if (!make_undefined(name)) {
					fprintf(stderr, "objplace: %s: no defined symbol %s\n", argv[1], name);
					return 1;
				}
				continue;
			}
			if (sscanf(line, line[0] == 'P' ? "P %d %2047s" : "%d %2047s", &num, name) != 2)
				continue;
			if (num < 1 || num > fh->NumberOfSections) {
				fprintf(stderr, "objplace: %s: no section %d\n", argv[1], num);
				return 1;
			}
			if (strcmp(name, "-") == 0) {
				remove_section(num);
				removed++;
				continue;
			}
			set_name(&secs[num - 1], name);
			if (line[0] == 'P')
				clear_comdat(num);
			/* data the original keeps in .rdata, compiled as writable data
			   (Intel C++ puts string literals in .data): read-only, else the
			   linker makes it a section of its own */
			if (strncmp(name, ".rdata$", 7) == 0)
				secs[num - 1].Characteristics &= ~IMAGE_SCN_MEM_WRITE;
			renamed++;
		}
		fclose(f);
	}

	/* a select-any COMDAT left unplaced whose name the build also defines as
	   an absolute symbol (a binding another file added later) would be
	   multiply defined: drop it so references resolve to the absolute one */
	/* -rename: names with a separate game-code copy in the original (e.g. an
	   STLport helper compiled into both the /O2 game code and the /O1 library):
	   in game-code objects their references are renamed so that they bind to
	   the game copy; an unplaced inline copy of one is dropped first */
	if (g_nrenames) {
		IMAGE_SYMBOL *sym = (IMAGE_SYMBOL *)(g_obj + fh->PointerToSymbolTable);
		DWORD k;
		int r;
		strtab = fh->PointerToSymbolTable + fh->NumberOfSymbols * IMAGE_SIZEOF_SYMBOL;
		old_len = *(DWORD *)(g_obj + strtab);
		for (k = 0; k < fh->NumberOfSymbols; k += 1 + sym[k].NumberOfAuxSymbols) {
			const char *n;
			char shortname[9];
			if (sym[k].StorageClass != IMAGE_SYM_CLASS_EXTERNAL && sym[k].StorageClass != IMAGE_SYM_CLASS_STATIC)
				continue;
			if (sym[k].N.Name.Short == 0 && sym[k].N.Name.Long >= old_len)
				continue;       /* renamed already */
			if (sym[k].N.Name.Short == 0)
				n = (const char *)g_obj + strtab + sym[k].N.Name.Long;
			else {
				memcpy(shortname, sym[k].N.ShortName, 8);
				shortname[8] = 0;
				n = shortname;
			}
			for (r = 0; r < g_nrenames; r++)
				if (strcmp(n, g_renames[r][0]) == 0)
					break;
			if (r == g_nrenames)
				continue;
			if (sym[k].SectionNumber > 0) {
				IMAGE_SECTION_HEADER *sec = &secs[sym[k].SectionNumber - 1];
				if ((sec->Characteristics & IMAGE_SCN_LNK_COMDAT) && sec->Name[0] != '/' &&
				    !memchr(sec->Name, '$', 8)) {
					remove_section(sym[k].SectionNumber);
					sym[k].SectionNumber = IMAGE_SYM_UNDEFINED;
					sym[k].StorageClass = IMAGE_SYM_CLASS_EXTERNAL;
					sym[k].Value = 0;
					removed++;
				}
			}
			{
				const char *nn = g_renames[r][1];
				DWORD len = (DWORD)strlen(nn);
				sym[k].N.Name.Short = 0;
				sym[k].N.Name.Long = old_len + g_newstr_len;
				g_newstr = (char *)realloc(g_newstr, g_newstr_len + len + 1);
				memcpy(g_newstr + g_newstr_len, nn, len + 1);
				g_newstr_len += len + 1;
				renamed++;
			}
		}
	}

	if (g_ndrops) {
		IMAGE_SYMBOL *sym = (IMAGE_SYMBOL *)(g_obj + fh->PointerToSymbolTable);
		DWORD k;
		strtab = fh->PointerToSymbolTable + fh->NumberOfSymbols * IMAGE_SIZEOF_SYMBOL;
		old_len = *(DWORD *)(g_obj + strtab);
		for (k = 0; k < fh->NumberOfSymbols; k += 1 + sym[k].NumberOfAuxSymbols) {
			const char *n;
			char shortname[9];
			IMAGE_SECTION_HEADER *sec;
			if (sym[k].SectionNumber <= 0 || sym[k].StorageClass != IMAGE_SYM_CLASS_EXTERNAL)
				continue;
			if (sym[k].N.Name.Short == 0 && sym[k].N.Name.Long >= old_len)
				continue;       /* renamed already */
			sec = &secs[sym[k].SectionNumber - 1];
			/* unplaced: still a COMDAT and not renamed (placed ones get a long $ name),
			   or a COMDAT riding along in another function's .text$ section */
			if (!(sec->Characteristics & IMAGE_SCN_LNK_COMDAT))
				continue;
			if (sym[k].N.Name.Short == 0)
				n = (const char *)g_obj + strtab + sym[k].N.Name.Long;
			else {
				memcpy(shortname, sym[k].N.ShortName, 8);
				shortname[8] = 0;
				n = shortname;
			}
			if (sec->Name[0] == '/' || memchr(sec->Name, '$', 8)) {
				if (!g_nhh || !bsearch(&n, g_hh, g_nhh, sizeof(char *), cmp_str) ||
				    !hitchhiker(secs, fh->NumberOfSections, sym[k].SectionNumber - 1))
					continue;
			} else if (!bsearch(&n, g_drops, g_ndrops, sizeof(char *), cmp_str))
				continue;
			num = sym[k].SectionNumber;
			remove_section(num);
			sym[k].SectionNumber = IMAGE_SYM_UNDEFINED;
			sym[k].StorageClass = IMAGE_SYM_CLASS_EXTERNAL;
			sym[k].Value = 0;
			removed++;
		}
	}

	/* 25 Nov: a source object's dynamic-initializer table entries (.CRT$XCU,
	   from globals with constructors) are dropped: the scaffold's .data
	   already holds the original table, and an extra .CRT section would add
	   entries and move data. Renamed too, so the removed section does not
	   fix where the linker puts a .CRT output section. Source objects only
	   (they are the ones run with -drops). */
	if (g_ndrops) {
		for (i = 0; i < (int)fh->NumberOfSections; i++)
			if (memcmp(secs[i].Name, ".CRT$XC", 7) == 0) {
				/* the scaffold's initializer table still calls the _$E<n> this entry
				   points at, but nothing in the build references it: a select-any
				   COMDAT, so /OPT:REF would drop it and the atexit thunk and global
				   it reaches. Placed targets become ordinary sections (like K lines). */
				IMAGE_SYMBOL *sy = (IMAGE_SYMBOL *)(g_obj + fh->PointerToSymbolTable);
				IMAGE_RELOCATION *rel = (IMAGE_RELOCATION *)(g_obj + secs[i].PointerToRelocations);
				DWORD r;
				for (r = 0; r < secs[i].NumberOfRelocations; r++) {
					SHORT t = sy[rel[r].SymbolTableIndex].SectionNumber;
					if (t > 0 && (secs[t - 1].Characteristics & IMAGE_SCN_LNK_COMDAT) &&
					    !(secs[t - 1].Characteristics & IMAGE_SCN_LNK_REMOVE) &&
					    (secs[t - 1].Name[0] == '/' || memchr(secs[t - 1].Name, '$', 8)))   /* placed only */
						clear_comdat(t);
				}
				remove_section(i + 1);
				memcpy(secs[i].Name, ".rmv\0\0\0\0", 8);
				removed++;
			}
	}

	/* 11 Dec: an Intel C++ 6.0 object's .drectve carries -?comment:"Intel(R) C++ ... <path> : <flags>",
	   which link 7.10 writes into the PE header after the section table (NUL-terminated). Every such
	   source adds ~215 bytes there; once the string table passes the page (0x1000 - 0x318), the link
	   rounds SizeOfHeaders up by a page and the whole image shifts (BaseOfCode 0x7000 -> 0x8000).
	   pefix zeroes this block anyway, so blank the token (same size, other directives kept). */
	if (g_ndrops) {
		for (i = 0; i < (int)fh->NumberOfSections; i++) {
			if (memcmp(secs[i].Name, ".drectve", 8) == 0 && secs[i].PointerToRawData) {
				char *d = (char *)(g_obj + secs[i].PointerToRawData);
				DWORD n = secs[i].SizeOfRawData, k, e;
				for (k = 0; k + 11 < n; k++) {
					if (memcmp(d + k, "-?comment:\"", 11) == 0) {
						for (e = k + 11; e < n && d[e] != '"'; e++)
							;
						if (e < n)
							e++;
						memset(d + k, ' ', e - k);
						break;
					}
				}
			}
		}
	}

	/* only now: an ordinary section of that .text$ name earlier would make the
	   other COMDATs placed at the same address look like hitchhikers */
	for (i = 0; i < g_nkeep; i++)
		clear_comdat(g_keep[i]);

	for (i = 0; i < fh->NumberOfSections; i++) {
		const char *n;
		int p;
		/* names set above may live in g_newstr, so resolve those directly */
		if (secs[i].Name[0] == '/') {
			strtab = fh->PointerToSymbolTable + fh->NumberOfSymbols * IMAGE_SIZEOF_SYMBOL;
			old_len = *(DWORD *)(g_obj + strtab);
			num = atoi((const char *)secs[i].Name + 1);
			n = (DWORD)num >= old_len ? g_newstr + (num - old_len) : (const char *)g_obj + strtab + num;
		} else
			n = section_name(&secs[i], buf);
		for (p = 0; p < nprefix; p++) {
			if (strncmp(n, prefixes[p], strlen(prefixes[p])) == 0) {
				secs[i].Characteristics = (secs[i].Characteristics & ~IMAGE_SCN_ALIGN_MASK)
				                          | IMAGE_SCN_ALIGN_1BYTES;
				aligned++;
				break;
			}
		}
	}

	/* the string table is the last part of an object: extend it in place */
	strtab = fh->PointerToSymbolTable + fh->NumberOfSymbols * IMAGE_SIZEOF_SYMBOL;
	old_len = *(DWORD *)(g_obj + strtab);
	if (strtab + old_len != (DWORD)g_size) {
		fprintf(stderr, "objplace: %s: unexpected data after the string table\n", argv[1]);
		return 1;
	}
	*(DWORD *)(g_obj + strtab) = old_len + g_newstr_len;

	f = fopen(argv[2], "wb");
	if (!f) {
		fprintf(stderr, "objplace: cannot write %s\n", argv[2]);
		return 1;
	}
	fwrite(g_obj, 1, g_size, f);
	if (g_newstr_len)
		fwrite(g_newstr, 1, g_newstr_len, f);
	if (ferror(f) || fclose(f)) {
		fprintf(stderr, "objplace: cannot write %s\n", argv[2]);
		return 1;
	}
	free(g_obj);
	g_obj = 0;
	printf("objplace: %s: %d renamed, %d removed, %d set to 1-byte alignment\n",
	       argv[1], renamed, removed, aligned);
	return 0;
}

/* process the lines of list whose number is part modulo parts; stops at the first failure */
static int batch_part(const char *list, int part, int parts)
{
	static char line[8192];
	char *argv[64];
	int n = 0;
	FILE *f = fopen(list, "r");
	if (!f) {
		fprintf(stderr, "objplace: cannot open %s\n", list);
		return 1;
	}
	while (fgets(line, sizeof(line), f)) {
		int argc = 1;
		char *tok;
		if (n++ % parts != part)
			continue;
		argv[0] = "objplace";
		for (tok = strtok(line, "\t\r\n"); tok && argc < 64; tok = strtok(0, "\t\r\n"))
			argv[argc++] = tok;
		if (argc > 1 && place(argc, argv)) {
			fclose(f);
			return 1;
		}
	}
	fclose(f);
	return 0;
}

/* start "jobs" copies of this program, one per share of the list, and wait for all of them */
static int batch(const char *list, int jobs)
{
	char self[MAX_PATH], cmd[2 * MAX_PATH + 64];
	HANDLE h[MAXIMUM_WAIT_OBJECTS];
	int i, started = 0, failed = 0;
	if (jobs < 2)
		return batch_part(list, 0, 1);
	if (jobs > 32)
		jobs = 32;
	GetModuleFileNameA(0, self, sizeof(self));
	for (i = 0; i < jobs; i++) {
		STARTUPINFOA si;
		PROCESS_INFORMATION pi;
		memset(&si, 0, sizeof(si));
		si.cb = sizeof(si);
		_snprintf(cmd, sizeof(cmd) - 1, "\"%s\" -batchpart \"%s\" %d %d", self, list, i, jobs);
		cmd[sizeof(cmd) - 1] = 0;
		if (!CreateProcessA(self, cmd, 0, 0, TRUE, 0, 0, 0, &si, &pi)) {
			fprintf(stderr, "objplace: cannot start part %d\n", i);
			failed = 1;
			break;
		}
		CloseHandle(pi.hThread);
		h[started++] = pi.hProcess;
	}
	if (started)
		WaitForMultipleObjects(started, h, TRUE, INFINITE);
	for (i = 0; i < started; i++) {
		DWORD rc = 1;
		if (!GetExitCodeProcess(h[i], &rc) || rc)
			failed = 1;
		CloseHandle(h[i]);
	}
	return failed;
}

int main(int argc, char **argv)
{
	if (argc == 4 && strcmp(argv[1], "-batch") == 0)
		return batch(argv[2], atoi(argv[3]));
	if (argc == 5 && strcmp(argv[1], "-batchpart") == 0)
		return batch_part(argv[2], atoi(argv[3]), atoi(argv[4]));
	return place(argc, argv);
}

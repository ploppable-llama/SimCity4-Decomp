// Time formatting names: fill a name table with the built-in defaults (14
// day names, 24 month names, AM, PM and the time, date and date-time
// formats), appending each C string to its byte string. Stand-in types
// written from the binary.
extern "C" unsigned __cdecl strlen(const char *s);
#pragma intrinsic(strlen)

struct ByteString {
	char *start;    // +0
	char *finish;   // +4
	char *end;      // +8
};

// Output iterator that appends to a byte string.
struct ByteStringAppender {
	ByteString *target;
	ByteStringAppender(ByteString &s) : target(&s) {}
};
struct RandomAccessTag {
	RandomAccessTag() {}
};
ByteStringAppender __cdecl CopyToAppender(const char *first, const char *last, ByteStringAppender out,
                                          const RandomAccessTag &tag, int *distance);   // 009ED0D0

__forceinline void AppendName(ByteString &dst, const char *name)
{
	CopyToAppender(name, name + strlen(name), ByteStringAppender(dst), RandomAccessTag(), 0);
}

struct TimeNames {
	ByteString dayNames[14];     // +0x000
	ByteString monthNames[24];   // +0x0a8
	ByteString am;               // +0x1c8
	ByteString pm;               // +0x1d4
	ByteString timeFormat;       // +0x1e0
	ByteString dateFormat;       // +0x1ec
	ByteString dateTimeFormat;   // +0x1f8
};

extern "C" const char DAT_00ae5568[14][14];   // "Sun", "Mon", ...
extern "C" const char DAT_00ae5630[24][24];   // "Jan", "Feb", ...
extern "C" const char DAT_00ae58b4[];         // "AM"
extern "C" const char DAT_00ae58b0[];         // "PM"
extern "C" const char DAT_00ae58a4[];         // "%H:%M:%S"
extern "C" const char DAT_00ae5898[];         // "%m/%d/%y"
extern "C" const char DAT_00ae5880[];         // "%a %b %e %H:%M:%S %Y"

#pragma code_seg(".text$009ED150")
void __cdecl InitDefaultTimeNames(TimeNames &names)
{
	int i;
	for (i = 0; i < 14; ++i)
		AppendName(names.dayNames[i], DAT_00ae5568[i]);
	for (i = 0; i < 24; ++i)
		AppendName(names.monthNames[i], DAT_00ae5630[i]);
	AppendName(names.am, DAT_00ae58b4);
	AppendName(names.pm, DAT_00ae58b0);
	AppendName(names.timeFormat, DAT_00ae58a4);
	AppendName(names.dateFormat, DAT_00ae5898);
	AppendName(names.dateTimeFormat, DAT_00ae5880);
}
#pragma code_seg()
// submitted: noratheexplora
// improves: 009ED150

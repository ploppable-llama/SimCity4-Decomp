// flags: o1
// cRZString::Sprintf (0x90F574, vtable 0x00A80810 slot 27): printf-style formatter that writes into the string (names inferred).
#include <string>
#include <stdio.h>
#include <string.h>
#include <stdarg.h>

// growable byte buffer: begin +0, end +4, capacity end +8, allocation +0xC
class cByteVec
{
public:
	char *begin, *end, *capEnd, *alloc;
	void Reserve(unsigned n);              // 0x0090E25C
	void Resize(unsigned n);               // 0x0090E2C8
	// 0x0090E2EB (integrated in RZByteVec.cpp). The body is visible here: cl then passes the address of the
	// conversion character itself at 0x0090F637.
	void PushBack(const char &c)
	{
		if (end == capEnd)
			Reserve((capEnd - begin) * 2);
		*end = c;
		++end;
	}
	void Append(const char *src, unsigned n);   // 0x0090E312
	void AppendFill(unsigned n, char c);   // 0x0090E366
};

template <int N> class cStackByteVec : public cByteVec
{
public:
	cStackByteVec() { alloc = 0; begin = buffer; end = buffer; capEnd = buffer + N; }
	~cStackByteVec() { delete[] alloc; }
	char buffer[N];
};

unsigned NextCharLength(const char *text, unsigned length, int encoding);   // 0x009106A9
unsigned CountChars(const char *text, unsigned length, int encoding);       // 0x009107D8

class cRZString
{
public:
	cRZString &Sprintf(const char *format, ...);
	void *vptr;
	std::string text;
};

#pragma code_seg(".text$0090E247")
bool RZIsDigitChar(char c)
{
	return c >= '0' && c <= '9';
}

#pragma code_seg(".text$0090F574")
cRZString &cRZString::Sprintf(const char *fmt, ...)
{
	va_list ap;
	va_start(ap, fmt);
	cStackByteVec<0x40> tmp;
	cStackByteVec<0x400> out;
	for (char c = *fmt++; c != 0; c = *fmt++) {
		if (c == '%') {
		bool minus = false, plus = false, space = false, zero = false, alt = false;
		char ch;
		for (;;) {
			ch = *fmt++;
			if (ch == '-') minus = true;
			else if (ch == '+') plus = true;
			else if (ch == ' ') space = true;
			else if (ch == '0') zero = true;
			else if (ch == '#') alt = true;
			else break;
		}
		if (ch == '%') {
			out.PushBack(ch);
			continue;
		}
		if (minus) zero = false;
		if (plus) space = false;
		int width = -1;
		if (ch == '*') {
			width = va_arg(ap, int);
			ch = *fmt++;
		} else if (RZIsDigitChar(ch)) {
			width = 0;
			do {
				width = width * 10 + (ch - '0');
				ch = *fmt++;
			} while (RZIsDigitChar(ch));
		}
		int prec = -1;
		if (ch == '.') {
			ch = *fmt++;
			if (ch == '*') {
				prec = va_arg(ap, int);
				ch = *fmt++;
			} else if (RZIsDigitChar(ch)) {
				prec = 0;
				do {
					prec = prec * 10 + (ch - '0');
					ch = *fmt++;
				} while (RZIsDigitChar(ch));
			}
		}
		int size = 1;
		switch (ch) {
		case 'I':
			if (fmt[0] == '6' && fmt[1] == '4') {
				fmt += 2;
				ch = *fmt++;
				size = 3;
			}
			break;
		case 'h':
			ch = *fmt++;
			size = 0;
			break;
		case 'l':
			ch = *fmt++;
			size = 2;
			if (ch == 'l') {
				ch = *fmt++;
				size = 3;
			}
			break;
		}
		char *rp = tmp.begin;
		char *endp = rp;
		bool numeric = false, isSigned = false, neg = false;
		char fbuf[0x20];
		switch (ch) {
		case 'd': case 'i':
			isSigned = true;
		case 'o': case 'u': case 'x': case 'X':
			numeric = true;
			fbuf[0] = '%';
			switch (size) {
			case 0: {
				short v = va_arg(ap, short);
				if (v < 0 && isSigned) {
					neg = true;
					v = -v;
					ch = 'u';
				}
				fbuf[1] = 'h';
				fbuf[2] = ch;
				fbuf[3] = 0;
				endp = rp + sprintf(tmp.begin, fbuf, v);
				break;
			}
			case 1: {
				int v = va_arg(ap, int);
				if (v < 0 && isSigned) {
					neg = true;
					v = -v;
					ch = 'u';
				}
				fbuf[1] = ch;
				fbuf[2] = 0;
				endp = rp + sprintf(tmp.begin, fbuf, v);
				break;
			}
			case 2: {
				int v = va_arg(ap, int);
				if (v < 0 && isSigned) {
					neg = true;
					v = -v;
					ch = 'u';
				}
				fbuf[1] = 'l';
				fbuf[2] = ch;
				fbuf[3] = 0;
				endp = rp + sprintf(tmp.begin, fbuf, v);
				break;
			}
			case 3: {
				__int64 v = va_arg(ap, __int64);
				if (v < 0 && isSigned) {
					neg = true;
					v = -v;
					ch = 'u';
				}
				fbuf[1] = 'I';
				fbuf[2] = '6';
				fbuf[3] = '4';
				fbuf[4] = ch;
				fbuf[5] = 0;
				endp = rp + sprintf(tmp.begin, fbuf, v);
				break;
			}
			}
			break;
		case 'c':
			*tmp.begin = (char)va_arg(ap, int);
			endp = rp + 1;
			break;
		case 'e': case 'E': case 'f': case 'g': case 'G': {
			fbuf[0] = '%';
			char *p = fbuf + 1;
			if (alt)
				*p++ = '#';
			if (prec >= 0) {
				*p++ = '.';
				p += sprintf(p, "%d", prec);
			}
			double d = va_arg(ap, double);
			*p = ch;
			p[1] = 0;
			isSigned = true;
			if (d < 0.0) {
				neg = true;
				d = -d;
			}
			int n;
			for (;;) {
				n = _snprintf(tmp.begin, tmp.end - tmp.begin, fbuf, d);
				if (n >= 0)
					break;
				tmp.Resize((tmp.capEnd - tmp.begin) * 2);
			}
			rp = tmp.begin;
			endp = rp + n;
			break;
		}
		case 'C': case 'S':
			--fmt;
			break;
		default:
			--fmt;
			break;
		case 's': {
			rp = va_arg(ap, char *);
			int pos = strlen(rp);
			if (prec >= 0) {
				int len = pos;
				pos = 0;
				for (int cnt = 0; pos < len && cnt < prec; ++cnt) {
					unsigned k = NextCharLength(rp + pos, len - pos, -2);
					if (!k)
						break;
					pos += k;
				}
			}
			endp = rp + pos;
			break;
		}
		case 'p':
			endp = rp + sprintf(tmp.begin, "%p", va_arg(ap, int));
			break;
		case 'n':
			*va_arg(ap, int *) = (int)text.size();
			continue;
		}
		int len = endp - rp;
		int chars = CountChars(rp, len, -2);
		int zpad = 0, pad = 0;
		char signch = 0;
		const char *prefix = 0;
		int plen;
		if (numeric) {
			if (prec > chars)
				zpad = prec - chars;
			if (alt) {
				switch (ch) {
				case 'X':
					prefix = "0X";
					plen = 2;
					chars += 2;
					break;
				case 'o':
					prefix = "0";
					plen = 1;
					chars++;
					break;
				case 'x':
					prefix = "0x";
					plen = 2;
					chars += 2;
					break;
				}
			}
		}
		if (isSigned) {
			if (neg)
				signch = '-';
			else {
				if (space) signch = ' ';
				if (plus) signch = '+';
			}
			if (signch) {
				chars++;
				if (zero)
					out.PushBack(signch);
			}
		}
		if (width > 0) {
			pad = width - zpad - chars;
			if (pad > 0 && !minus)
				out.AppendFill(pad, zero ? '0' : ' ');
		}
		if (signch && !zero)
			out.PushBack(signch);
		if (prefix)
			out.Append(prefix, plen);
		if (zpad > 0)
			out.AppendFill(zpad, '0');
		out.Append(rp, len);
		if (pad > 0 && minus)
			out.AppendFill(pad, ' ');
		} else {
			const char *start = fmt - 1;
			while (*fmt && *fmt != '%')
				++fmt;
			out.Append(start, fmt - start);
		}
	}
	text.assign((const char *)out.begin, (const char *)out.end);
	return *this;
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6
// merge-into: src/o1/_unsorted/RZStringUtil.cpp
// merge-vas: 0090F574

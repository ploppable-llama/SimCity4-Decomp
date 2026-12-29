// flags: o1
// f191: hex dump writer of a text stream object (virtual slot 14 writes a string).
#include <stdio.h>

template<int N> struct Idx191 {};
template<int N> struct Fill191 : Fill191<N - 1> { virtual void f(Idx191<N>) = 0; };
template<> struct Fill191<0> { };

struct sTextOut191 : Fill191<14>
{
	virtual bool Write(const char *text) = 0;   // slot 14
	unsigned SetVoid(const char *data, unsigned count);
};

#pragma code_seg(".text$0092B36F")
unsigned sTextOut191::SetVoid(const char *data, unsigned count)
{
	char line[256];
	bool ok = Write("\nHEXDUMP:\n");
	for (unsigned i = 0; i < count; i++) {
		if (!ok)
			return 0;
		sprintf(line, "%02x ", data[i]);
		ok = Write(line) != 0;
		if ((i + 1) % 25 == 0) {
			if (ok && Write("\n"))
				ok = true;
			else
				ok = false;
		}
	}
	if (ok && Write("\n"))
		return 1;
	return 0;
}
#pragma code_seg()

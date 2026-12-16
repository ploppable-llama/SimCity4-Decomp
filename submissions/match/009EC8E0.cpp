// Numeric output, char: formats value backward into a local 64-byte buffer
// (callee 009E0750), then copies the digits to out; returns the end of the
// output (written from the binary).
char *WriteIntegerBackward(char *bufEnd, int flags, long value); // 009E0750

// Copy a range of chars forward; returns the end of the output.
__forceinline char *CopyChars(const char *first, const char *last, char *result)
{
	for (int count = last - first; count > 0; --count) {
		*result = *first;
		++first;
		++result;
	}
	return result;
}

#pragma code_seg(".text$009EC8E0")
char *WriteInteger(char *out, int flags, long value)
{
	char buf[64];
	char *end = buf + sizeof(buf);
	char *begin = WriteIntegerBackward(end, flags, value);
	return CopyChars(begin, end, out);
}
#pragma code_seg()
// submitted: noratheexplora

// Copy a range of 16-bit characters forward; returns the end of the output (written from the binary).
#pragma code_seg(".text$009E84D0")
unsigned short *CopyWideForward_009E84D0(const unsigned short *first, const unsigned short *last, unsigned short *result)
{
	for (int count = last - first; count > 0; --count) {
		*result = *first;
		++first;
		++result;
	}
	return result;
}
#pragma code_seg()
// submitted: noratheexplora

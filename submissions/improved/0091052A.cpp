// flags: o1
// RZFtoaEnglishA (0091052A): formats a double into a buffer without exponent.
#include <stdlib.h>
#include <math.h>
#include <algorithm>
#pragma code_seg(".text$0091052A")
bool RZFormatDouble(double value, char *buf, int size, int precision)
{
	int n = 0;
	int i = 0;
	int decpt;
	int last;
	char *digits;
	int sign;
	if (size <= 0)
		return false;
	digits = _fcvt(value, 0x40, &decpt, &sign);
	if (sign)
	{
		if (n >= size)
		{
			buf[std::max(n - 1, 0)] = 0;
			return false;
		}
		n = 0;
		buf[n++] = '-';
	}
	if (fabs(value) < 1.0)
	{
		if (n >= size)
		{
			buf[std::max(n - 1, 0)] = 0;
			return false;
		}
		buf[n++] = '0';
	}
	for (; i < decpt && digits[i]; i++)
	{
		if (n >= size)
		{
			buf[std::max(n - 1, 0)] = 0;
			return false;
		}
		buf[n++] = digits[i];
	}
	if (digits[i])
	{
		char *p = digits + i;
		int base = 1 - (int)digits;
		last = i;
		do
		{
			if (*p != '0')
				last = base + (int)p;
			p++;
		} while (*p);
		if (last > i && precision > 0)
		{
			if (n >= size)
			{
				buf[std::max(n - 1, 0)] = 0;
				return false;
			}
			buf[n++] = '.';
			for (int e = decpt; e < 0; e++)
			{
				if (n >= size)
				{
					buf[std::max(n - 1, 0)] = 0;
					return false;
				}
				buf[n++] = '0';
			}
			for (int k = 0; k < precision && i < last && digits[i]; k++)
			{
				if (n >= size)
				{
					int idx = std::max(n - 1, 0);
					for (;;)
					{
						buf[idx] = 0;
						idx--;
						if (idx <= 0)
							break;
						if (buf[idx] != '0')
							break;
					}
					return false;
				}
				buf[n++] = digits[i];
				i++;
			}
		}
	}
	if (n >= size)
	{
		buf[std::max(n - 1, 0)] = 0;
		return false;
	}
	buf[n] = 0;
	return true;
}
#pragma code_seg()
// submitted: noratheexplora
// improves: 0091052A

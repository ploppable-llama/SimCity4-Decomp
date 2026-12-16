// flags: o1
// Runs every function pointer in a (here empty) table, each in a structured
// exception handler that swallows anything thrown.
typedef void (__cdecl *InitFn)(void);

extern "C" InitFn DAT_00b01b40[];

#pragma code_seg(".text$009FE4A6")
extern "C" void __cdecl FUN_009fe4a6(void)
{
	InitFn *entry;
	for (entry = DAT_00b01b40; entry < DAT_00b01b40; entry++)
	{
		__try
		{
			if (*entry != 0)
				(*entry)();
		}
		__except (1)
		{
		}
	}
}
// submitted: noratheexplora

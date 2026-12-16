// flags: o1
// Runs every function pointer in a (here empty) table, each in a structured
// exception handler that swallows anything thrown.
typedef void (__cdecl *InitFn)(void);

extern "C" InitFn DAT_00b01b48_009FE4EA[];

#pragma code_seg(".text$009FE4EA")
extern "C" void __cdecl FUN_009fe4ea_009FE4EA(void)
{
	InitFn *entry;
	for (entry = DAT_00b01b48_009FE4EA; entry < DAT_00b01b48_009FE4EA; entry++)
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

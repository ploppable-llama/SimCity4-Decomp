// GetChannelBits_008D2790 (008D2790): (format, kind) -> red/blue/green/alpha channel bit widths
#define SET_008D2790(r, g, b, a) { *pr = (r); *pg = (g); *pb = (b); *pa = (a); return true; }

#pragma code_seg(".text$008D2790")
bool __cdecl GetChannelBits_008D2790(int fmt, int kind, int *pr, int *pb, int *pg, int *pa)
{
    switch (kind)
    {
        case 0:
        case 1:
        switch (fmt)
        {
            case 1:
            case 3:
            SET_008D2790(8, 8, 8, 8);
            case 0:
            case 2:
            SET_008D2790(8, 8, 8, 0);
            case 7:
            SET_008D2790(5, 6, 5, 0);
            case 8:
            SET_008D2790(5, 5, 5, 1);
            case 9:
            SET_008D2790(5, 6, 5, 4);
            case 10:
            SET_008D2790(5, 6, 5, 4);
        }
        break;
        case 13:
        switch (fmt)
        {
            case 1:
            case 3:
            SET_008D2790(4, 4, 4, 4);
        }
        break;
        case 10:
        switch (fmt)
        {
            case 1:
            case 3:
            SET_008D2790(5, 5, 5, 1);
        }
        break;
        case 14:
        switch (fmt)
        {
            case 0:
            case 2:
            SET_008D2790(5, 6, 5, 0);
        }
        break;
    }
    return false;
}
#pragma code_seg()
// submitted: noratheexplora

// GetChannelBits (008D2790): (format, kind) -> red/blue/green/alpha channel bit widths
#define SET(r, g, b, a) { *pr = (r); *pg = (g); *pb = (b); *pa = (a); return true; }

#pragma code_seg(".text$008D2790")
bool __cdecl GetChannelBits(int fmt, int kind, int *pr, int *pb, int *pg, int *pa)
{
    switch (kind)
    {
        case 0:
        case 1:
        switch (fmt)
        {
            case 1:
            case 3:
            SET(8, 8, 8, 8);
            case 0:
            case 2:
            SET(8, 8, 8, 0);
            case 7:
            SET(5, 6, 5, 0);
            case 8:
            SET(5, 5, 5, 1);
            case 9:
            SET(5, 6, 5, 4);
            case 10:
            SET(5, 6, 5, 4);
        }
        break;
        case 13:
        switch (fmt)
        {
            case 1:
            case 3:
            SET(4, 4, 4, 4);
        }
        break;
        case 10:
        switch (fmt)
        {
            case 1:
            case 3:
            SET(5, 5, 5, 1);
        }
        break;
        case 14:
        switch (fmt)
        {
            case 0:
            case 2:
            SET(5, 6, 5, 0);
        }
        break;
    }
    return false;
}
#pragma code_seg()
// submitted: noratheexplora

// flags: vc70
// The sound layer's shared state as far as this function uses it; the padding covers other flags and totals.
typedef void (*TickCallback)();
struct SndState { char initialised; char pad_0x01[3]; signed char count; char pad_0x05[0xb]; TickCallback callbacks[16]; };
extern SndState g_s_b50a78;
void Lock_864d10();
void Unlock_864d30();
#pragma code_seg(".text$00868C20")
// Removes a callback from the list that the sound output calls 100 times a second.
void G144_00868C20(TickCallback callback)
{
    if (g_s_b50a78.initialised) {
        Lock_864d10();
        int i = 0;
        while (i < g_s_b50a78.count) {
            if (g_s_b50a78.callbacks[i] == callback) {
                for (g_s_b50a78.count--; i < g_s_b50a78.count; i++)
                    g_s_b50a78.callbacks[i] = g_s_b50a78.callbacks[i + 1];
                break;
            }
            if (++i >= g_s_b50a78.count) {
                Unlock_864d30();
                return;
            }
        }
        Unlock_864d30();
    }
}
#pragma code_seg()
// submitted: alfrothull; model claude-opus-5-6

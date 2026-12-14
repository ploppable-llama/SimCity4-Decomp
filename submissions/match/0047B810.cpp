template <class T> __forceinline void UnguardedLinearInsert47(T *last, T val)
{
    T *next = last;
    --next;
    while (val < *next) {
        *last = *next;
        last = next;
        --next;
    }
    *last = val;
}
#pragma code_seg(".text$0047B810")
void __cdecl UnguardedInsertionSort47(unsigned *first, unsigned *last)
{
    for (unsigned *i = first; i != last; ++i)
        UnguardedLinearInsert47(i, *i);
}
#pragma code_seg()
// submitted: noratheexplora

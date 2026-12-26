// flags: o1
struct AllocationTag_008940A7 { AllocationTag_008940A7() {} };
struct StringStorage_008940A7 {
    int allocator;
    char* data;
    int length;
    void Alloc(unsigned count, int value, const AllocationTag_008940A7& tag);
    StringStorage_008940A7(unsigned count, int value);
};

#pragma code_seg(".text$008940A7")
StringStorage_008940A7::StringStorage_008940A7(unsigned count, int value)
    : allocator(0), data(0), length(0)
{
    Alloc(count, value, AllocationTag_008940A7());
}
#pragma code_seg()
// submitted: noratheexplora; model GPT-6.3 Astra

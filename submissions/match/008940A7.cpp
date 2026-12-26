// flags: o1
struct AllocationTag { AllocationTag() {} };
struct StringStorage {
    int allocator;
    char* data;
    int length;
    void Alloc(unsigned count, int value, const AllocationTag& tag);
    StringStorage(unsigned count, int value);
};

#pragma code_seg(".text$008940A7")
StringStorage::StringStorage(unsigned count, int value)
    : allocator(0), data(0), length(0)
{
    Alloc(count, value, AllocationTag());
}
#pragma code_seg()
// submitted: noratheexplora; model GPT-6.3 Astra

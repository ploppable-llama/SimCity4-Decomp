struct G57_006E01A0 { void F6dfc70(int a, void *b); void GetJails(int a); };
#pragma code_seg(".text$006E01A0")
void G57_006E01A0::GetJails(int a)
{
    ((G57_006E01A0*)((char*)this + 8))->F6dfc70(a, (char*)this + 0xd4);
}
#pragma code_seg()

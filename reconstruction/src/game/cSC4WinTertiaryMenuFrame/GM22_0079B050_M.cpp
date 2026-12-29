struct G22Rc { int l, t, r, b; };
struct G22Fr { char pad_0xad[0x108]; G22Rc rc; void GetContentRect(G22Rc *o); };
#pragma code_seg(".text$0079B050")
void G22Fr::GetContentRect(G22Rc *o)
{
    *o = rc;
}
#pragma code_seg()

// flags: o1
// Text run sub-object of an HTML text item (inferred names): Layout and AtEnd.
struct cRZRect
{
	cRZRect() {}
	cRZRect(int l, int t, int r, int b) : left(l), top(t), right(r), bottom(b) {}
	int left, top, right, bottom;
};
struct cHtmlCtx
{
	void ToScreen(const cRZRect *in, cRZRect *out);   // 0x008FDF8C
	int pad00[12];
	int f30;
	int cursorX;   // +0x34
	int cursorY;   // +0x38
};
struct sStrA
{
	const char *start, *finish;
	int size() const { return finish - start; }
	char operator[](int n) const { return start[n]; }
};
// The run sits inside its text item: the item's done flag and screen area lie just before it.
// TODO(layout): offsets relative to the run (the head starts 0x14 bytes before the run).
struct cRunHead
{
	char pad_0x0;
	char done;        // this - 0x13
	char pad_0x2[2];
	cRZRect area;     // this - 0x10
};
struct cRunB
{
	char pre[8];
	sStrA str;        // +8
	int width;        // +0x10
	int height;       // +0x14
	int align;        // +0x18
	char pad1c[4];
	char flag;        // +0x20
	char pad21[7];
	int pos;          // +0x28
	cRunHead *Head() { return (cRunHead *)((char *)this - 0x14); }
	bool Layout(cHtmlCtx *ctx);   // 0x0090962B
	bool AtEnd();                 // 0x00909A11
};
#pragma code_seg(".text$0090962B")
bool cRunB::Layout(cHtmlCtx *ctx)
{
    cRZRect in;
    in.left = ctx->cursorX;
    int y;
    switch (align)
    {
        case 2:
        y = ctx->cursorY;
        break;
        case 3:
        y = ctx->cursorY - ((unsigned)height >> 1);
        goto add;
        case 4:
        y = ctx->cursorY - height;
        goto add;
        default:
        y = ctx->cursorY - height;
        add:
        y += ctx->f30;
        break;
    }
    in.top = y;
    in.right = width + in.left;
    in.bottom = height + y;
    cRZRect out;
    ctx->ToScreen(&in, &out);
    cRunHead *head = Head();
    head->area = out;
    head->done = 1;
    ctx->cursorX += width;
    return true;
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.5

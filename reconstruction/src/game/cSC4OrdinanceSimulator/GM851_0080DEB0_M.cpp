template <int N> struct Idx {};
template <int N> struct Fill : Fill<N - 1> { virtual void f(Idx<N>) = 0; };
template <> struct Fill<0> {};
#define VS(T, N, R, ARGS) struct T : Fill<N> { virtual R s ARGS = 0; };
VS(A18, 18, bool, ())
VS(A16, 16, void *, ())
VS(B3, 3, bool, (unsigned))
VS(B9, 9, void *, (unsigned))
VS(C6, 6, void *, ())
VS(D3, 3, int, ())
VS(D4, 4, unsigned, ())
VS(D80, 80, float, ())
VS(D111, 111, float *, ())
struct N { int c; N *parent, *left, *right; void *pad; void *obj; };
#define NEXT(n) { N *r_ = (n)->right; if (r_ == 0) { r_ = (n)->parent; if ((n) == r_->right) { do { (n) = r_; r_ = (n)->parent; } while ((n) == r_->right); } if ((n)->right != r_) (n) = r_; } else { N *l_ = r_->left; for (; l_ != 0; l_ = l_->left) r_ = l_; (n) = r_; } }
struct H { char pad_0x0[0x30]; N * f_0x30;  float GetCumulativeFactor(unsigned a, unsigned idx); };
//@@block 0080DEB0
__forceinline N* Next_80d(N* x)
{
    if (x->right) {
        x = x->right;
        while (x->left) x = x->left;
    } else {
        N* y = x->parent;
        while (x == y->right) { x = y; y = y->parent; }
        if (x->right != y) x = y;
    }
    return x;
}
#pragma code_seg(".text$0080DEB0")
float H::GetCumulativeFactor(unsigned a, unsigned idx)
{
    N *h = f_0x30;
    float r = 1.0f;
    N *n = h->left;
    while (n != h)
    {
        void *o = n->obj;
        if (o && ((A18 *)o)->s())
        {
            void *q = ((A16 *)o)->s();
            if (q && ((B3 *)q)->s(a))
            {
                float v = 1.0f;
                void *d = ((C6 *)((B9 *)q)->s(a))->s();
                int t = ((D3 *)d)->s();
                switch (t) {
                case 10:
                    v = ((D80 *)d)->s();
                    break;
                case 0x800a:
                    if (((D4 *)d)->s() > idx)
                        v = ((D111 *)d)->s()[idx];
                    break;
                }
                r = v * r;
            }
        }
        n = Next_80d(n);
    }
    return r;
}
#pragma code_seg()




//@@block 005346D0
struct G3bQ { char p[0x60]; float f60; };
struct G3bP { G3bQ* q; char p0[0xc3]; float fc8; float fcc; float fd0; float fd4; char p1[0x34]; float f10c; char p2[0x38]; float thr; char p3[0x80]; int mode; };
struct G3bE { char p[8]; float f8; char p1[0x1c]; float f28; float f2c; };
struct G3bH { char p[0x258]; G3bE* eng; void CalculateEnginePower(G3bP*, float); };
#pragma code_seg(".text$005346D0")
void G3bH::CalculateEnginePower(G3bP* p, float dt)
{
    G3bQ* q = p->q;
    float t;
    if (p->mode == 0)
    {
        t = p->thr - dt * 100.0f;
    }
    else
    {
        if (!(p->thr < 400.0f))
        {
            goto skip;
        }
        t = dt * 100.0f + p->thr;
    }
    if (t < 0.0f)
    {
        t = 0.0f;
    }
    else
    {
        if (t > 400.0f)
        {
            t = 400.0f;
        }
    }
    float *ps_thr = &p->thr;
    *ps_thr = t;
    skip:
    eng->f2c = (eng->f8 + 100.0f) * 0.005f;
    eng->f28 = 0.0f;
    if (p->mode == 1)
    {
        float r = p->thr * 0.0025f;
        if (r < 0.0f)
        {
            r = 0.0f;
        }
        else
        {
            if (r > 1.0f)
            {
                r = 1.0f;
            }
        }
        eng->f28 = eng->f2c * q->f60 * r;
    }

    G3bE* e;
    float d;
    if (p->mode == 1)
    {
        d = p->fd4 * 0.018f;
        d *= p->fd4;
        d *= p->fc8;
        e = eng;
        if (!(p->fd4 < 0.0f))
        {
            e->f28 = e->f28 - d * 4.0f;
            return;
        }
    }
    else
    {
        d = p->fd4 * 0.02352f;
        d *= p->fd4;
        d *= p->fc8;
        if (p->f10c < 0.0f && p->fcc > 10.0f)
        {
            d = d * eng->f2c * 4.0f;
        }
        else
        {
            float c = eng->f2c;
            if (c < 0.0f) c = 0.0f;
            else if (c > 1.0f) c = 1.0f;
            eng->f2c = c;
            d = (1.0f - eng->f2c) * d;
        }
        e = eng;
    }
    e->f28 = d + e->f28;
}

#pragma code_seg()
// submitted: wave22-c; model claude-opus-5-5
// improves: 005346D0
// submitted: noratheexplora

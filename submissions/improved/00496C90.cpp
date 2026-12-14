//@@block 00496C90
typedef unsigned int uint;
extern "C" void* memmove(void*,const void*,unsigned int);
extern "C" char FUN_005fd480(void*,uint,void*);
extern "C" void FUN_0090cf63(void*);
struct Vec;
extern "C" char FUN_005ff510(void*,uint,Vec*);
extern "C" uint FUN_00496830(Vec*,uint,int,int,int,int,char,int*,int*);
extern "C" int FUN_005f8ab0(int,int);
extern "C" int DAT_00b216fc;
extern "C" int DAT_00b094a4[1][5];
struct Vec {
  uint* begin; uint* end; uint* cap;
  void FUN_0051ca60(uint*,uint*,char*,int,int);
  void FUN_007ebd30(uint*);
  void FUN_00496c50(void*);
  void FUN_006d6920(int,void*);
  static __forceinline uint* copy(uint* first,uint* last,uint* res){
    if(last==first) return res;
    int n=(char*)last-(char*)first;
    return (uint*)((char*)memmove(res,first,n)+n);
  }
  __forceinline void erase(uint* f,uint* l){ end=copy(l,end,f); }
  __forceinline void clear(){ uint* e=end; erase(begin,e); }
  __forceinline void push(uint* val,char* tag){
    uint* e=end;
    if(e!=cap){
      if(e) *e=*val;
      end++;
    } else FUN_0051ca60(e,val,tag,1,1);
  } int _pad_prm[1]; };

#pragma code_seg(".text$00496C90")
void FUN_00496c90(Vec* a1,Vec* a2,void* props,char a4,int a5,int a6,int a7,char a8,int a9,int* a10,int* a11)
{
    Vec v;
    v.begin=0;
    v.end=0;
    v.cap=0;
    a1->clear();
    if (a2)
        a2->clear();
    uint mask;
    if (FUN_005fd480(props,0xabfc024,&mask) && !((1<<a5)&mask))
    {
        if (v.begin)
            FUN_0090cf63(v.begin);
        return;
    }
    int off=a4?0x100:0;
    uint val;
    char tag;
    float zero;
    if (FUN_005ff510(props,off+0x27812820,&v))
    {
        int p0=v.begin[0];
        int p1=v.begin[1];
        val=v.begin[2];
        if (a10)
            *a10=p0;
        if (a11)
            *a11=p1;
        a1->push(&val,&tag);
        if (a2)
        {
            zero=0;
            a2->FUN_006d6920(3,&zero);
        }
    }
    else if (FUN_005ff510(props,off+0x27812821,&v))
    {
        val=FUN_00496830(&v,0x27812821,0,a5,a6,a7,a8,a10,a11);
        a1->push(&val,&tag);
        if (a2)
        {
            zero=0;
            a2->FUN_006d6920(3,&zero);
        }
    }
    else if (FUN_005ff510(props,off+0x27812822,&v))
    {
        int c=DAT_00b094a4[DAT_00b216fc][a5];
        int idx=a6*3;
        if (!a8)
            idx+=a7;
        int k=FUN_005f8ab0(c,idx%4);
        int p0=v.begin[0];
        int p1=v.begin[1];
        val=v.begin[k+2];
        if (a10)
            *a10=p0;
        if (a11)
            *a11=p1;
        a1->FUN_007ebd30(&val);
        if (a2)
        {
            zero=0;
            a2->FUN_006d6920(3,&zero);
        }
    }
    else if (FUN_005ff510(props,off+0x27812823,&v))
    {
        int p0=v.begin[0];
        int p1=v.begin[1];
        val=v.begin[DAT_00b094a4[DAT_00b216fc][a5]+2];
        if (a10)
            *a10=p0;
        if (a11)
            *a11=p1;
        a1->FUN_007ebd30(&val);
        if (a2)
        {
            zero=0;
            a2->FUN_006d6920(3,&zero);
        }
    }
    else if (FUN_005ff510(props,off+0x27812824,&v))
    {
        uint n=v.end-v.begin;
        uint i=0;
        while (i+4<n)
        {
            int r[4];
            r[0]=v.begin[i++];
            r[1]=v.begin[i++];
            r[2]=v.begin[i++];
            r[3]=v.begin[i++];
            uint k=v.begin[i++];
            uint step;
            if (k==0x27812820 || k==0x27812821)
                step=3;
            else if (k==0x27812822)
                step=0x1e;
            else if (k==0x27812823)
                step=5;
            else
                break;
            step+=i;
            if (step>n)
                break;
            if (r[0]==a9)
            {
                r[0]=FUN_00496830(&v,k,i,a5,a6,a7,a8,a10,a11);
                a1->FUN_007ebd30((uint*)&r[0]);
                if (a2)
                {
                    float *f=(float*)r;
                    f[1]=(float)(r[1]*1.52587890625e-05);
                    f[2]=(float)(r[2]*1.52587890625e-05);
                    f[3]=(float)(r[3]*1.52587890625e-05);
                    a2->FUN_00496c50(&f[1]);
                    a2->FUN_00496c50(&f[2]);
                    a2->FUN_00496c50(&f[3]);
                }
            }
            i=step;
        }
    }
    else if (FUN_005ff510(props,off+0x27812825,&v))
    {
        val=FUN_00496830(&v,0x27812821,0,a5,a6,a7,a8,a10,a11)+(a9<<16);
        a1->FUN_007ebd30(&val);
        if (a2)
        {
            zero=0;
            a2->FUN_006d6920(3,&zero);
        }
    }
    if (v.begin)
        FUN_0090cf63(v.begin);
}
#pragma code_seg()
// submitted: noratheexplora
// fixes-bug: best draft's 0x27812820 branch jumps straight to the a2 tail (goto asg), skipping the *a10/*a11 stores and the push_back of v[2] that the original does; it also reads the 0x27812824 records into r[0],r[1],r[3],r[2] and pushes r3,r1,r2 instead of r1,r2,r3; clean if/else-if rewrite
// improves: 00496C90

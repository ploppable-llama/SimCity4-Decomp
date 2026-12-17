//@@block 0058AD50
#include <string>
#include <vector>
struct E58a_0058AD50 { std::string s; int a; int b; };
struct H58a_0058AD50 : std::vector<E58a_0058AD50> { void F(const E58a_0058AD50 &e); };
#pragma code_seg(".text$0058AD50")
void H58a_0058AD50::F(const E58a_0058AD50 &e)
{
    if (this->_M_finish != this->_M_end_of_storage._M_data)
    {
        std::_Construct(this->_M_finish, e);
        ++this->_M_finish;
    }
    else
    {
        _M_insert_overflow(this->_M_finish, e, _IsPODType(), 1UL, true);
    }
}
#pragma code_seg()

// submitted: ploppable-llama; model claude-opus-5-5

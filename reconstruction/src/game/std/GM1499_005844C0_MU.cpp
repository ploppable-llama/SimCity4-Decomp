#include <vector>
#include <utility>

struct Inner_005844C0 {
    std::vector<void *> v;
    int x;
};
typedef std::pair<const unsigned long, Inner_005844C0> Value;

struct Node_005844C0 {
    Node_005844C0 *_M_next;
    Value _M_val;
};

struct Hashtable;
struct HIter_005844C0 {
    Node_005844C0 *_M_cur;
    Hashtable *_M_ht;
    HIter_005844C0(Node_005844C0 *n, Hashtable *h) : _M_cur(n), _M_ht(h) {}
};

struct Hashtable {
    char _M_functors[4];
    std::vector<Node_005844C0 *> _M_buckets;
    unsigned int _M_num_elements;

    unsigned int _M_bkt_num(const Value &obj) const { return obj.first % _M_buckets.size(); }
    Node_005844C0 *_M_new_node(const Value &obj)
    {
        Node_005844C0 *n = std::allocator<Node_005844C0>().allocate(1);
        n->_M_next = 0;
        new (&n->_M_val) Value(obj);
        return n;
    }
    std::pair<HIter_005844C0, bool> insert_unique_noresize(const Value &obj);
};

#pragma code_seg(".text$005844C0")
std::pair<HIter_005844C0, bool> Hashtable::insert_unique_noresize(const Value &obj)
{
    const unsigned int n = _M_bkt_num(obj);
    Node_005844C0 *first = _M_buckets[n];
    for (Node_005844C0 *cur = first; cur; cur = cur->_M_next)
        if (cur->_M_val.first == obj.first)
            return std::pair<HIter_005844C0, bool>(HIter_005844C0(cur, this), false);
    Node_005844C0 *tmp = _M_new_node(obj);
    tmp->_M_next = first;
    _M_buckets[n] = tmp;
    ++_M_num_elements;
    return std::pair<HIter_005844C0, bool>(HIter_005844C0(tmp, this), true);
}
#pragma code_seg()


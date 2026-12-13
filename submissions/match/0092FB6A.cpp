// flags: o1
// std::deque<20-byte element>::_M_reserve_map_at_back (layout as in DequeMap89.cpp:
// start{cur,first,last,node} finish{...} map map_size); 0x0092F62A is _M_reallocate_map.
struct E20_92FB6A { unsigned a, b, c, d, e; };
struct DqIt_92FB6A { E20_92FB6A *cur, *first, *last; E20_92FB6A **node; };
struct Dq_92FB6A
{
	DqIt_92FB6A start, finish;
	E20_92FB6A **map;
	unsigned mapSize;
	void Realloc92F62A(unsigned add, bool front);
	void ReserveMapAtBack(unsigned add);
};
#pragma code_seg(".text$0092FB6A")
void Dq_92FB6A::ReserveMapAtBack(unsigned add)
{
	if (add + 1 > mapSize - (finish.node - map))
		Realloc92F62A(add, false);
}
#pragma code_seg()
// submitted: noratheexplora

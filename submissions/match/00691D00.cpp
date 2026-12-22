#include <map>
#include <set>
#include <vector>
class cISC4DepartmentBudget {
public:
	virtual bool QueryInterface(unsigned long iid, void **out);
	virtual unsigned long AddRef();
	virtual unsigned long Release();
};
// TODO(layout): only the set of department ids at +0x2C is known.
struct DepartmentGroup {
	char pad_0x00[0x2C];
	std::set<unsigned> departments;
};
typedef std::map<unsigned, cISC4DepartmentBudget *> DepartmentMap;
typedef std::map<unsigned, DepartmentGroup> GroupMap;
class cSC4BudgetSimulator {
public:
	void GetDepartmentBudgetsInGroup(unsigned group, std::vector<cISC4DepartmentBudget *> &budgets);
	char pad_0x00[0x54];
	DepartmentMap departments;   // +0x54
	GroupMap groups;             // +0x60
};
#pragma code_seg(".text$00691D00")
void cSC4BudgetSimulator::GetDepartmentBudgetsInGroup(unsigned group, std::vector<cISC4DepartmentBudget *> &budgets)
{
	budgets.clear();
	GroupMap::iterator it = groups.find(group);
	if (it != groups.end())
	{
		budgets.reserve((*it).second.departments.size());
		for (std::set<unsigned>::iterator dept = (*it).second.departments.begin(), last = (*it).second.departments.end(); dept != last; ++dept)
		{
			const unsigned id = *dept;
			DepartmentMap::iterator found = departments.find(id);
			if (found != departments.end())
			{
				cISC4DepartmentBudget *budget = (*found).second;
				budget->AddRef();
				budgets.push_back(budget);
			}
		}
	}
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6

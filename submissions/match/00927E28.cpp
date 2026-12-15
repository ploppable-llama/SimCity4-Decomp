// flags: o1
// cRZLanguageManager::GetAllAvailableLanguagesIntoStringList (vtable 00AD14A0 slot 47):
// clears the output list, then appends every available language ID in set order.
#include <list>
#include <set>
typedef unsigned int uint32_t;

class cRZLanguageManager
{
public:
	void GetAllAvailableLanguages(std::list<uint32_t> &languages);

protected:
	char pad_0x0[0x24];
	std::set<uint32_t> availableLanguages;   // +0x24
};

#pragma code_seg(".text$00927E28")
void cRZLanguageManager::GetAllAvailableLanguages(std::list<uint32_t> &languages)
{
	languages.erase(languages.begin(), languages.end());
	for (std::set<uint32_t>::iterator it = availableLanguages.begin(); it != availableLanguages.end(); ++it)
	{
		uint32_t languageID = *it;
		languages.push_back(languageID);
	}
}
#pragma code_seg()
// submitted: noratheexplora

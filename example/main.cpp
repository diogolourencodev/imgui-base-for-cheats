#include "../src/overlay.h"

int main()
{
	//overlay::procID = memory::GetProcID(L"cs2.exe");
	//overlay::module_base = memory::GetModuleBaseAddress(overlay::procID, L"client.dll");

	overlay::render();

	return 0;
}
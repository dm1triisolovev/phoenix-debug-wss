#include <Windows.h>
#include <cstdint>

bool __stdcall DllMain( void* instance, const uint32_t reason, void* reserved ) {

	if ( reason != DLL_PROCESS_ATTACH )
		return false;

	return true;
}
#pragma once
#include <string>

std::string GetResourceDir()
{
	// no debug
#ifdef NDEBUG // release build
	return "assets/";
#else
	return "C:/LightYears/LightYearsGame/assets/";
#endif
}

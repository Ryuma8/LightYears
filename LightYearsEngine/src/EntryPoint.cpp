#include "EntryPoint.hpp"
#include "framework/Application.hpp"
#include <iostream>

int main()
{
	try
	{
		ly::Application* app = GetApplication();
		app->Run();

		delete app;
	}
	catch (const std::exception& e)
	{
		std::cerr << "Exception: " << e.what() << '\n';
		std::cin.get();
	}
}
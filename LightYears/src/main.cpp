#include <iostream>
#include <memory>
#include <SFML/Graphics.hpp>
#include "framework/Application.hpp"

int main()
{
	// allocating on the heap
	ly::Application* app = new ly::Application;
	app->Run();
	/*
	std::unique_ptr<ly::Application> app = std::make_unique<ly::Application>();
	app->Run();
	*/
}
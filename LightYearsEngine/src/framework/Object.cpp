#include "framework/Object.hpp"
#include "framework/Core.hpp"

namespace ly
{

Object::Object()
	: m_isPendingDestroy{false}
{
}

Object::~Object()
{
	LOG("Object Destroyed");
}

void Object::Destroy()
{
	m_isPendingDestroy = true;
}

}

#pragma once
#include "framework/Object.hpp"

namespace ly
{
	class World;
	class Actor : public Object
	{
	public:
		Actor(World* owningWorld);
		virtual ~Actor();
		void BeginPlayInternal();
		virtual void BeginPlay();
		virtual void Tick(float deltaTime);

	private:
		World* m_owningWorld{};
		bool m_hasBeganPlay{};
	};
}
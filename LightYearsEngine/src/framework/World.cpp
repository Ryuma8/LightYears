#include "framework/World.hpp"
#include "framework/Core.hpp"
#include "framework/Actor.hpp"

namespace ly
{
	World::World(Application* owningApp)
		: m_owningApp{owningApp}
		, m_BeganPlay{false}
		, m_actors{}
		, m_pendingActors{}
	{

	}

	void World::BeginPlayInternal()
	{
		if (!m_BeganPlay)
		{
			m_BeganPlay = true;
			BeginPlay();
		}
	}

	void World::TickInternal(float deltaTime)
	{
		for (shared<Actor> actor : m_pendingActors)
		{
			m_actors.push_back(actor);
			actor->BeginPlayInternal();
		}
		m_pendingActors.clear();

		for (auto iter = m_actors.begin(); iter != m_actors.end(); )
		{
			if (iter->get()->IsPendingDestroy())
			{
				iter = m_actors.erase(iter);
			}
			else
			{
				iter->get()->Tick(deltaTime);
				++iter;
			}
		}

		Tick(deltaTime);
	}

	World::~World()
	{

	}

	void World::BeginPlay()
	{
		LOG("began play");
	}

	void World::Tick(float deltaTime)
	{
		LOG("Tick at frame rate %f", 1.f / deltaTime);
	}
}
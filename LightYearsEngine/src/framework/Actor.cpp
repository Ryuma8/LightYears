#include "framework/Actor.hpp"
#include "framework/Core.hpp"
#include <iostream>

namespace ly
{
	Actor::Actor(World* owningWorld, const std::string& texturePath)
		: m_owningWorld{owningWorld}
		, m_hasBeganPlay{false}
		, m_texture{}
		, m_sprite{m_texture}
	{
		SetTexture(texturePath);
	}

	Actor::~Actor()
	{
		LOG("Actor destroyed");
	}

	void Actor::BeginPlayInternal()
	{
		if (!m_hasBeganPlay)
		{
			m_hasBeganPlay = true;
			BeginPlay();
		}
	}

	void Actor::TickInternal(float deltaTime)
	{
		if (!IsPendingDestroy())
		{
			Tick(deltaTime);
		}
	}

	void Actor::BeginPlay()
	{
		LOG("Actor begin play");
	}

	void Actor::Tick(float deltaTime)
	{
		LOG("Actor Ticking");
	}

	void Actor::SetTexture(const std::string& texturePath)
	{
		if (texturePath.empty())
		{
			return;
		}

		if (!m_texture.loadFromFile(texturePath))
		{
			std::cerr << "Texture loading error!";
			return;
		}

		m_sprite.setTexture(m_texture, true);
	}

	void Actor::Render(sf::RenderWindow& window)
	{
		if (IsPendingDestroy())
		{
			return;
		}

		window.draw(m_sprite);
	}
}
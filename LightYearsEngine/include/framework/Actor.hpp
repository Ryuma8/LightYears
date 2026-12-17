#pragma once
#include <SFML/Graphics.hpp>
#include "framework/Object.hpp"
#include "framework/Core.hpp"
#include <optional>

namespace ly
{
	class World;
	class Actor : public Object
	{
	public:
		Actor(World* owningWorld, const std::string& texturePath = "");
		virtual ~Actor();
		void BeginPlayInternal();
		virtual void BeginPlay();
		virtual void Tick(float deltaTime);

	private:
		World* m_owningWorld{};
		bool m_hasBeganPlay{};

		sf::Texture m_texture{};
		sf::Sprite m_sprite{m_texture};
		// std::optional<sf::Sprite> m_sprite{};
	};
}
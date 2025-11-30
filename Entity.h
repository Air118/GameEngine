#pragma once

#include <cstdint>

#include "Math.h"
#include "Sprite.h"

// > Base entity class.
class Entity
{
	uint64_t id;

	Vector2f position;
	Vector2f velocity;

	Sprite sprite;

public:
	Entity();

	const Vector2f GetPosition() { return position; }
	const Vector2f GetVelocity() { return velocity; }

	void SetPosition(Vector2f position) { this->position = position; }
	void SetVelocity(Vector2f velocity) { this->velocity = velocity; }
};


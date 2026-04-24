#include <DustComponent.h>



DustComponent::DustComponent(Entity& _entity, float _speed)
	:Component(_entity),
	speed(_speed)
{
}


DustComponent::~DustComponent()
{
}

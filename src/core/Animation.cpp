#include <core/Animation.h>



Animation::Animation(int _index, sf::Vector2f _size, int _frames, bool _loop)
	:frameSize(_size),
	numFrames(_frames),
	frameIndex(_index),
	currentFrame(0),
	loop(_loop),
	priority(false),
	finished(false)
{
}

Animation::Animation(int _index, sf::Vector2f _size, int _frames, bool _loop, bool _priority)
	:frameSize(_size),
	numFrames(_frames),
	frameIndex(_index),
	currentFrame(0),
	loop(_loop),
	priority(_priority),
	finished(false)
{
}

Animation::~Animation()
{
}

//Returns whether or not the animation is finished
void Animation::update(sf::Sprite& _sprite)
{
	_sprite.setTextureRect(sf::IntRect(currentFrame * frameSize.x,
						frameIndex * frameSize.y, frameSize.x, frameSize.y));
	currentFrame ++;
	if (currentFrame > numFrames) {
		if (loop)
			currentFrame = 0;
		else
			currentFrame = numFrames;
		finished = true;
	}
	else finished = false;
}

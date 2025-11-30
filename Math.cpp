#include "Math.h"

template <typename T>
bool PointInPoint(T x1, T y1, T x2, T y2)
{
	return x1 == x2 && y1 == y2;
}

template <typename T>
bool PointInRect(T x, T y, Rectangle2<T> rect)
{
	if (x < rect.x1 || x > rect.x2) return false;
	if (y < rect.y1 || y > rect.y2) return false;

	return true;
}

template <typename T>
bool PointInTriangle(T x, T y, Triangle2<T> triangle)
{
	// TODO
}

template <typename T>
bool PointInCircle(T x, T y, Circle2<T> circle) 
{
	T dx = circle.x - x;
	T dy = circle.y - y;

	return dx * dx + dy * dy <= circle.r * circle.r;
}

template <typename T>
bool RectInRect(Rectangle2<T> rect1, Rectangle2<T> rect2)
{
	if (rect1.x1 > rect2.x2 || rect1.x2 < rect2.x1) return false;
	if (rect1.y1 > rect2.y2 || rect1.y2 < rect2.y1) return false;

	return true;
}

template <typename T>
bool RectInTriangle(Rectangle2<T> rect, Triangle2<T> triangle)
{
	// TODO
}

template <typename T>
bool RectInCircle(Rectangle2<T> rect, Circle2<T> circle)
{
	// TODO
}
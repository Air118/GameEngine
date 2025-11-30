#pragma once

// > Structure representing a point in 2d space.
template <typename T>
struct Vector2
{
	T x, y;
};
using Vector2i = Vector2<int>;
using Vector2f = Vector2<float>;
using Vector2d = Vector2<double>;

// > Structure representing a triangle in 2d space.
template <typename T>
struct Triangle2
{
	T x1, y1, x2, y2, x3, y3;
};
using Triangle2i = Triangle2<int>;
using Triangle2f = Triangle2<float>;
using Triangle2d = Triangle2<double>;

// > Structure representing a rectangle in 2d space.
template <typename T>
struct Rectangle2
{
	T x1, y1, x2, y2;
};
using Rectangle2i = Rectangle2<int>;
using Rectangle2f = Rectangle2<float>;
using Rectangle2d = Rectangle2<double>;

// > Structure representing a circle in 2d space.
template <typename T>
struct Circle2
{
	T x, y, r;
};
using Circle2i = Circle2<int>;
using Circle2f = Circle2<float>;
using Circle2d = Circle2<double>;

template <typename T>
bool PointInPoint(T x1, T y1, T x2, T y2);
template <typename T>
bool PointInRect(T x, T y, Rectangle2<T> rect);
template <typename T>
bool PointInTriangle(T x, T y, Triangle2<T> triangle);
template <typename T>
bool PointInCircle(T x, T y, Circle2<T> circle);

template <typename T>
bool RectInRect(Rectangle2<T> rect1, Rectangle2<T> rect2);
template <typename T>
bool RectInTriangle(Rectangle2<T> rect, Triangle2<T> triangle);
template <typename T>
bool RectInCircle(Rectangle2<T> rect, Circle2<T> circle);
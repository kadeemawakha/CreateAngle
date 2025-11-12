#include <stdio.h>
#include <math.h>

// Structute to represent a point
typedef struct 
{
	double x, y;

} Point;

// Function to calculate the angle between three points
double calculateAngle(Point p1,  Point p2, Point p3)
{
	double BA_x = p1.x - p2.x;
	double BA_y = p1.y - p2.y;
	double BC_x = p3.x - p2.x;
	double BC_u = p3.y - p2.y;
}

// Calculate dot product



int main()
{

}
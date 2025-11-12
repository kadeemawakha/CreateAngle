#include <stdio.h>
#define _USE_MATH_DEFINES
#include <math.h>

// Structute to represent a point
typedef struct 
{
	double x;
	double y;

} Point;

// Function to calculate the angle between three points
double calculateAngle(Point p1, Point p2, Point p3)
{
	double BA_x = p1.x - p2.x;
	double BA_y = p1.y - p2.y;
	double BC_x = p3.x - p2.x;
	double BC_y = p3.y - p2.y;


	// Calculate dot product

	double dotProduct = BA_x * BC_x + BA_y * BC_y;

	// Calculate magnitudes of BA and BC

	double magnitudeBA = sqrt(BA_x * BA_x + BA_y * BA_y);
	double magnitudeBC = sqrt(BC_x * BC_x + BC_y * BC_y);

	// Avoid division by zero if any vector has zero magnitude

	if (magnitudeBA == 0 || magnitudeBC == 0)
	{
		printf("Error: One or more points are coincident, cannot form a valid angle.\n");
		return -1.0; // indicate an error
	}
	// Calculate the cosine of the angle
	
	double cosTheta = dotProduct / (magnitudeBA * magnitudeBC);

	//Handle potential floating-point inaccuracies that might result in values slighty outside [-1, 1]

	if (cosTheta > 1.0)
	{
		cosTheta = 1.0;
	}
	else if (cosTheta < -1.0)
	{
		cosTheta = -1.0;
	}

	// Calculate the angle in radians

	double angleRadians = acos(cosTheta);

	// Convert to degrees

	double angleDegrees = angleRadians * (180.0 / M_PI);

	return angleDegrees;
}

int main()
{
	Point p1, p2, p3;
	double angle;
	int roundedAngle;

	printf("Enter the coordinates for the first point (x, y):");
	scanf_s("%lf %lf" &p1.x, &p1.y);

	printf("Enter the coordinates for the second point (x, y):");
	scanf_s("%lf %lf" &p2.x, &p2.y);

	printf("Enter the coordinates for the third point (x, y):");
	scanf_s("%lf %lf" &p3.x, &p3.y);

	// Calculate angle at second point
	angle - calculateAngle(p1, p2, p3);
	if (angle >= 0)
	{
		//round to nearest integer
		roundedAngle = (int)(angle + 0.5);
		printf("The angle at the second point is aproximently: %d degreed\n", roundedAngle);
	}

	return 0;

}
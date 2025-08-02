# include <iostream>
#include <ctime>
#include <cmath>
#define PI 3.14159265358979323846
using namespace std;

double calculateStandartDeviation(double sum, double wave[1000]) {
	double mean = sum / 1000;
	double squarediff = 0;
	
	
	for (int i = 0; i < 1000; i++) {
		squarediff += pow(wave[i] - mean, 2);
	}
	double variance = squarediff / 1000;
	double standartDeviation = sqrt(variance);
	return standartDeviation;
}


int main() {
	int frequency = 10;
	int amplitude = 100;
	double wave[1000];
	double sum = 0.0;

	for (int i = 0; i < 1000; i++) {
		double t = i / 1000.0;
		wave[i] = amplitude * sin(2 * PI * frequency * t);
		 sum += wave[i];
	}
	double stddev = calculateStandartDeviation(sum, wave);
	cout << "Standart Deviation of Sine Wave: " << stddev << endl;

	return 0;
}
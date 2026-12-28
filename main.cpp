#include <iostream>

int main() 
{
    double x = 3.0, target = 6.0;
    double y = 0.0;
    double lr = 0.05;

    for (int epoch = 0; epoch < 100; epoch++) 
    {
        double pred = y *x;
        double error = pred - target;
        double grad = 2 * error * x;
        y -= lr * grad;
    }
    
    std::cout << "Final value of y: " << y << std::endl;
    std::cout << "Final prediction: " << y * x << std::endl;

    return 0;
}
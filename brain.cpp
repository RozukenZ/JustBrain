#include "brain.hpp"
#include <iostream>
#include <cmath>

class Neuron
{
    public:
        double input;
        double output;
        double weight;
        double bias;
        double learningRate;

        Neuron(double w, double b, double lr) : weight(w), bias(b), learningRate(lr) {}

        void activate() 
        {
            output = input * weight + bias;
            output = 1.0 / (1.0 + exp(-output));
        }

        void learn(double target) 
        {
            double error = target - output;
            weight += learningRate * error * input;
            bias += learningRate * error;
        }
};

class NeuralLink 
{
    public:
        Neuron* neuron1;
        Neuron* neuron2;

        NeuralLink(Neuron* n1, Neuron* n2) : neuron1(n1), neuron2(n2) {}

        void transfer() {
            neuron2->input = neuron1->output;
            neuron2->activate();
        }
};


class NeuralMemory
{
    public:
    double neuronMemoryOld;
    double neuronMemoryNew;

    void Update(double neuronOutput)
    {
        neuronMemoryNew = (0.8 * neuronMemoryOld) + (0.2 * neuronOutput);
    }
};

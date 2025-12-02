//
// Created by sraga on 02/12/2025.
//

#include "KNNDouble.h"
#include <cmath>
using namespace std;


KNNDouble::KNNDouble() : KNN(1) {}
KNNDouble::KNNDouble(int k) : KNN(k) {}

// distance Euclidienne
double KNNDouble::similarityMeasure(const pair<double, double>& a, const pair<double, double>& b) {
    double diffW = a.first - b.first;
    double diffH = a.second - b.second;

    //  racine( (x2-x1)^2 + (y2-y1)^2 )
    return sqrt(pow(diffW, 2) + pow(diffH, 2));
}
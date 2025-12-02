//
// Created by sraga on 02/12/2025.
//

#ifndef KNNDOUBLE_H
#define KNNDOUBLE_H
#include "KNN.h"
#include <utility>
using namespace std ;

class KNNDouble : public KNN<pair<double, double>> {
    public:
    KNNDouble();
    KNNDouble(int k);

    double similarityMeasure(const pair<double, double>& a, const pair<double, double>& b) override;
};


#endif
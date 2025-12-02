//
// Created by sraga on 02/12/2025.
//

#ifndef KNN_H
#define KNN_H

#include <vector>
#include <algorithm>
#include <iostream>

using namespace std;

template <typename T>
class KNN {
protected:
    int k; // Nombre de voisins

public:
    KNN() : k(1) {}
    KNN(int k) : k(k) {}
    virtual ~KNN() {}

    int getK() const { return k; }
    virtual double similarityMeasure(const T& a, const T& b) = 0;

    vector<int> findNearestNeighbours(const vector<T>& trainData, const T& target) {
        vector<pair<int, double>> distances;
        for (size_t i = 0; i < trainData.size(); ++i) {
            double dist = similarityMeasure(trainData[i], target);
            distances.push_back({(int)i, dist});
        }

        // Tri croissant (plus petite distance = plus proche)
        sort(distances.begin(), distances.end(),
             [](const pair<int, double>& a, const pair<int, double>& b) {
                 return a.second < b.second;
             }
        );
        vector<int> neighborsIndices;
        for (int i = 0; i < k && i < (int)distances.size(); ++i) {
            neighborsIndices.push_back(distances[i].first);
        }
        return neighborsIndices;
    }
};

#endif
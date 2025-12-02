//
// Created by sraga on 02/12/2025.
//

#ifndef KNNSTRING_H
#define KNNSTRING_H
#include "KNN.h"
#include <string>
#include <vector>
using namespace std;

class KNNString : public KNN<vector<string>>{
public:
    KNNString();
    KNNString(int k);

    // Levenshtein
    //Pour la distance de Levenshtein, j'ai suivi l'approche itérative recommandée par GeeksForGeeks.
    //Le principe est de calculer le nombre minimum d'opérations pour passer d'un mot à l'autre.
    //À chaque étape (i, j), je regarde le coût minimum entre trois options :
    //1)insertion d'une lettre.
    //2)suppression d'une lettre.
    //3)substitution d'une lettre.

    double similarityMeasure(const vector<string>& a, const vector<string>& b) override;

private:
    //  calculer la distance entre 2 mots
    int levenshteinDistance(const string& s1, const string& s2);
};


#endif
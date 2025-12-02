//
// Created by sraga on 02/12/2025.
//

#include "KNNString.h"
#include <algorithm> // Pour min
#include <vector>

using namespace std;

KNNString::KNNString() : KNN(1) {}
KNNString::KNNString(int k) : KNN(k) {}


double KNNString::similarityMeasure(const vector<string>& a, const vector<string>& b) {
    double totalDist = 0.0;
    size_t size = min(a.size(), b.size());
    for(size_t i = 0; i < size; ++i) {
        totalDist += (double)levenshteinDistance(a[i], b[i]);
    }
    return totalDist;
}

int KNNString::levenshteinDistance(const string& s1, const string& s2) {
    const size_t m = s1.length();
    const size_t n = s2.length();
    if (m == 0) return n;
    if (n == 0) return m;

    vector<vector<int>> d(m + 1, vector<int>(n + 1));

    // Initialisation première colonne et première ligne
    for (size_t i = 0; i <= m; ++i) d[i][0] = i;
    for (size_t j = 0; j <= n; ++j) d[0][j] = j;

    for (size_t i = 1; i <= m; ++i) {
        for (size_t j = 1; j <= n; ++j) {
            int cost = (s1[i - 1] == s2[j - 1]) ? 0 : 1;

            d[i][j] = min({
                d[i - 1][j] + 1,      // Suppression
                d[i][j - 1] + 1,      // Insertion
                d[i - 1][j - 1] + cost // Substitution
            });
        }
    }
    return d[m][n];
}
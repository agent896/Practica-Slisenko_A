#include <vector>
#include <algorithm>
using namespace std;

class Solution {
public:
    vector<vector<int>> mergeSimilarItems(vector<vector<int>>& items1, vector<vector<int>>& items2) 
    {
        // Шаг 1: создаём массив для хранения суммарных весов
        // По ограничениям valuei <= 1000, поэтому берём размер 1001 (индексы 0..1000)
        vector<int> weightSum(1001, 0);  // инициализируем нулями

        // Шаг 2: обрабатываем items1 — суммируем веса по значениям
        for (const auto& item : items1) 
        {
            int value = item[0];
            int weight = item[1];
            weightSum[value] += weight;
        }

        // Шаг 3: обрабатываем items2 — добавляем веса к существующим значениям
        for (const auto& item : items2) 
        {
            int value = item[0];
            int weight = item[1];
            weightSum[value] += weight;
        }

        // Шаг 4: формируем итоговый массив из ненулевых весов
        vector<vector<int>> result;
        for (int value = 1; value <= 1000; value++) 
        {
            if (weightSum[value] > 0) 
            {  // если вес ненулевой, элемент присутствовал в исходных массивах
                result.push_back({ value, weightSum[value] });
            }
        }

        return result;
    }
};
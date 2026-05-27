#include <vector>
#include <algorithm>
using namespace std;

class Solution {
public:
    vector<vector<int>> merge(vector<vector<int>>& intervals) {
        // Шаг 1: сортируем интервалы по начальной точке
        sort(intervals.begin(), intervals.end());

        // Шаг 2: создаём вектор для результата
        vector<vector<int>> result;

        // Шаг 3: добавляем первый интервал в результат
        result.push_back(intervals[0]);

        // Шаг 4: проходим по оставшимся интервалам
        for (int i = 1; i < intervals.size(); i++) {
            // Берём последний интервал в результате
            vector<int>& last = result.back();
            vector<int>& current = intervals[i];

            // Проверяем, пересекаются ли интервалы
            if (current[0] <= last[1]) {
                // Если пересекаются — объединяем: расширяем конец последнего интервала
                last[1] = max(last[1], current[1]);
            }
            else {
                // Если не пересекаются — добавляем текущий интервал в результат
                result.push_back(current);
            }
        }

        return result;
    }
};


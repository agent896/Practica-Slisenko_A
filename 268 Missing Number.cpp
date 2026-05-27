#include <vector>
using namespace std;

class Solution {
public:
    int missingNumber(vector<int>& nums) 
    {
        int n = nums.size();  // количество элементов в массиве

        // Вычисляем сумму всех чисел от 0 до n включительно
        // Формула: n * (n + 1) / 2
        int totalSum = n * (n + 1) / 2;

        // Вычисляем сумму всех элементов в массиве nums
        int arraySum = 0;
        for (int num : nums) 
        {
            arraySum += num;
        }

        // Разница между полной суммой и суммой массива — это недостающее число
        return totalSum - arraySum;
    }
};

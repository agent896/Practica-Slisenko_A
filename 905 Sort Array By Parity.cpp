class Solution {
public:
    vector<int> sortArrayByParity(vector<int>& nums) {
        vector<int> result;  // итоговый массив

        // Шаг 1: добавляем все чётные числа
        for (int num : nums) {
            if (num % 2 == 0) {
                result.push_back(num);
            }
        }

        // Шаг 2: добавляем все нечётные числа
        for (int num : nums) {
            if (num % 2 != 0) {
                result.push_back(num);
            }
        }

        return result;
    }
};


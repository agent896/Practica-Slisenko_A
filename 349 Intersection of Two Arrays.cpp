class Solution {
public:
    vector<int> intersection(vector<int>& nums1, vector<int>& nums2) 
    {
        // Шаг 1: сортируем оба массива
        sort(nums1.begin(), nums1.end());
        sort(nums2.begin(), nums2.end());

        vector<int> result;
        int i = 0, j = 0;  // два указателя для прохода по массивам

        // Шаг 2: проходим по массивам одновременно
        while (i < nums1.size() && j < nums2.size()) 
        {
            if (nums1[i] == nums2[j]) 
            {
                // Если нашли совпадение и это не дубликат в результате
                if (result.empty() || result.back() != nums1[i]) 
                {
                    result.push_back(nums1[i]);
                }
                i++;
                j++;
            }
            else if (nums1[i] < nums2[j]) 
            {
                // Если элемент в nums1 меньше, двигаем указатель в нём
                i++;
            }
            else 
            {
                // Если элемент в nums2 меньше, двигаем указатель в нём
                j++;
            }
        }

        return result;
    }
};
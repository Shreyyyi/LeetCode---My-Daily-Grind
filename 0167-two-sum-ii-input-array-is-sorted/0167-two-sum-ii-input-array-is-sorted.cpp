class Solution {
private:
    vector<int> solveTwoPointers(vector<int>& a, int target, int n) {
        for (int i = 0, j = n - 1; i < j;) {
            if (a[i] + a[j] == target)
                return {i + 1, j + 1};

            if (a[i] + a[j] > target)
                j--; 
            else
                i++; 
        }
        return {};
    }

public:
    vector<int> twoSum(vector<int>& numbers, int target) {
        int n = numbers.size();
        return solveTwoPointers(numbers, target, n);
    }
};
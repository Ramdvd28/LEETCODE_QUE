class Solution {
public:
    vector<int> twoSum(vector<int>& numbers, int target) {
int n = numbers.size();

        vector<pair<int, int>> arr;
        for (int i = 0; i < n; i++) {
            arr.push_back({numbers[i], i});
        }

        int l = 0, r = n - 1;

        while (l < r) {
            int sum = arr[l].first + arr[r].first;

            if (sum == target) {
                return {arr[l].second +1, arr[r].second+1};
            } else if (sum < target) {
                l++;
            } else {
                r--;
            }
        }

        return {};
    }
};
class Solution {
public:
    long long appealSum(string s) {
        vector<int> arr(26, -1);
        long long current = 0;
        long long ans = 0;

        for (int i = 0; i < s.size(); i++) {
            int index = s[i] - 'a';

            current += i - arr[index];
            ans += current;
            arr[index] = i;
        }

        return ans;
    }
};
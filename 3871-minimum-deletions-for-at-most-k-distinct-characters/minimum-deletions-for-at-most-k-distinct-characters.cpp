class Solution {
public:
    int minDeletion(string s, int k) {
        int ans = 0;

        map<char, int> mp;
        //  set<char> st;

        for (char ch : s) {
            mp[ch]++;
        }

        vector<int> arr;
        for (auto it : mp) {
            arr.push_back(it.second);
        }

        sort(arr.begin(), arr.end());
        int n = arr.size();
        int i = 0;
        while (n>k && n != k) {
            n--;

            ans += arr[i++];
        }

        return ans;
    }
};
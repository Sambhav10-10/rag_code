class Solution {
public:
    int minDeletion(string s, int k) {
        map<char, int> mp;

        for (char ch : s) {
            mp[ch]++;
        }

        multiset<int, greater<int>> freq;

        for (auto it : mp) {
            freq.insert(it.second);
        }

        int ans = 0;

        while (freq.size() > k) {
            auto it = prev(freq.end());
            ans += *it;
            freq.erase(it);
        }

        return ans;
    }
};
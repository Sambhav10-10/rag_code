class Solution {
public:
    vector<int> toggleLightBulbs(vector<int>& bulbs) {
        map<int, int> mp;

        for (int x : bulbs) {
            if (mp.find(x) == mp.end()) {
                mp[x] = 1;
            }
            else {
                mp.erase(x);
            }
        }

        vector<int> ans;

        for (auto it : mp) {
            ans.push_back(it.first);
        }

        return ans;
    }
};
class Solution {
public:
    int minLights(vector<int>& lights) {
        int n = lights.size();
        vector<int> visible(n + 1, 0);
        int ans = 0;

        
        for (int i = 0; i < n; i++) {
            if (lights[i] > 0) {
                int l = max(0, i - lights[i]);
                int r = min(n - 1, i + lights[i]);

                visible[l]++;
                visible[r + 1]--;
            }
        }

        
        for (int i = 1; i < n; i++) {
            visible[i] += visible[i - 1];
        }

   
        int i = 0;

        while (i < n) {
            if (visible[i] > 0) {
                i++;
                continue;
            }

            int start = i;

            while (i < n && visible[i] == 0) {
                i++;
            }

            int len = i - start;
            ans += (len + 2) / 3;
        }

        return ans;
    }
};
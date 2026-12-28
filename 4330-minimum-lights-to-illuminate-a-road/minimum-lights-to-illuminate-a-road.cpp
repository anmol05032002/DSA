class Solution {
public:
    int minLights(vector<int>& lights) {

        int n = lights.size();

        vector<int> diff(n + 1, 0);

        // Mark intervals using difference array
        for (int i = 0; i < n; i++) {

            if (lights[i] == 0)
                continue;

            int L = max(0, i - lights[i]);
            int R = min(n - 1, i + lights[i]);

            diff[L]++;

            if (R + 1 < n)
                diff[R + 1]--;
        }

        vector<int> vis(n, 0);

        int curr = 0;
        for (int i = 0; i < n; i++) {
            curr += diff[i];
            vis[i] = (curr > 0);
        }

        int ans = 0;

        int i = 0;

        while (i < n) {

            if (vis[i]) {
                i++;
                continue;
            }

            ans++;

            // Place bulb at i+1 (or last position)
            int bulb = min(i + 1, n - 1);

            vis[max(0, bulb - 1)] = 1;
            vis[bulb] = 1;

            if (bulb + 1 < n)
                vis[bulb + 1] = 1;

            // Skip covered positions
            while (i < n && vis[i])
                i++;
        }

        return ans;
    }
};
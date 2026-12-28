class Solution {
public:
    int minLights(vector<int>& lights) {
        int n = lights.size();
        vector<int> diff(n + 1, 0);

        for (int i = 0; i < n; ++i) {
            if (lights[i] > 0) {
                int left = max(0, i - lights[i]);
                int right = min(n - 1, i + lights[i]);
                diff[left] += 1;
                diff[right + 1] -= 1;
            }
        }

        int activeCoverage = 0;
        int additionalBulbs = 0;
        int i = 0;

        while (i < n) {
            activeCoverage += diff[i];

            if (activeCoverage > 0) {
                i++;
            } else {
                additionalBulbs++;
                if (i + 1 < n) activeCoverage += diff[i + 1];
                if (i + 2 < n) activeCoverage += diff[i + 2];
                i += 3;
            }
        }

        return additionalBulbs;
    }
};
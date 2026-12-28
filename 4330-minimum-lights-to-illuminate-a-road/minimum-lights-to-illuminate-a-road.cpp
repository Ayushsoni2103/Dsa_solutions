class Solution {
public:
    int minLights(vector<int>& lights) {
        int n = lights.size();

        vector<int> diff(n + 1, 0);
        vector<int> visible(n, 0);

        int count = 0;

        // Phase 1: Efficiently mark existing light coverage
        for(int i = 0; i < n; i++) {
            if(lights[i] != 0) {
                int left = max(0, i - lights[i]);
                int right = min(n - 1, i + lights[i]);

                diff[left]++;
                diff[right + 1]--;
            }
        }

        // Calculate actual visibility
        int active = 0;

        for(int i = 0; i < n; i++) {
            active += diff[i];

            if(active > 0) {
                visible[i] = 1;
            }
        }

        // Phase 2: Greedy placement
        for(int i = 0; i < n; i++) {
            if(visible[i] == 0) {

                int pos = min(n - 1, i + 1);

                int left = max(0, pos - 1);
                int right = min(n - 1, pos + 1);

                for(int j = left; j <= right; j++) {
                    visible[j] = 1;
                }

                count++;
            }
        }

        return count;
    }
};
class Solution {
public:
    int jobScheduling(vector<int>& startTime, vector<int>& endTime, vector<int>& profit) {
        
        int n = startTime.size();
        vector<vector<int>> jobs;

        for(int i = 0; i < n; i++) {
            jobs.push_back({startTime[i], endTime[i], profit[i]});
        }

        sort(jobs.begin(), jobs.end());
        vector<int> dp(n + 1, 0);

        for(int i = n - 1; i >= 0; i--) {

            int start = jobs[i][0];
            int end = jobs[i][1];
            int p = jobs[i][2];

            int low = i + 1, high = n - 1;
            int next = n;

            while(low <= high) {

                int mid = low + (high - low) / 2;

                if(jobs[mid][0] >= end) {
                    next = mid;
                    high = mid - 1;
                }
                else {
                    low = mid + 1;
                }
            }

            int take = p + dp[next];
            int skip = dp[i + 1];

            dp[i] = max(take, skip);
        }

        return dp[0];
    }
};
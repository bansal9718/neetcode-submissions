class Solution {
   public:
    vector<int> getFinalState(vector<int>& nums, int k, int multiplier) {
        auto cmp = [](const pair<int, int>& a, const pair<int, int>& b) {
            if (a.first != b.first) {
                return a.first > b.first;
            }
            return a.second > b.second;
        };

        priority_queue<pair<int, int>, vector<pair<int, int>>, decltype(cmp)> pq(cmp);

        int n = nums.size();
        for (int i = 0; i < n; i++) {
            pq.push({nums[i], i});
        }


        while (k) {
            int val = pq.top().first;
            int idx = pq.top().second;
            pq.pop();
            val *= multiplier;
            pq.push({val, idx});
            k--;
        }

        while (!pq.empty()) {
            
            int val = pq.top().first;
            int idx = pq.top().second;
           
            pq.pop();
            nums[idx] = val;
        }
        return nums;
    }
};
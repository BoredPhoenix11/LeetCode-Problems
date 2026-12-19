class Solution {
public:
    vector<int> topKFrequent(vector<int>& nums, int k) {
        map<int, int> m;
        vector<int> ans;
        for (auto& x : nums) {
            m[x]++;
        }
        while (k > 0) {
            int freq = 0;
            int maxf = nums[0];
            for (auto& x : m) {
                if (x.second > freq) {
                    freq = x.second;
                    maxf = x.first;
                }
            }
            ans.push_back(maxf);
            m.erase(maxf);
            k--;
        }
        return ans;
    }
};
class Solution {
public:
    vector<int> lastVisitedIntegers(vector<int>& nums) {
        vector<int> ans;
        vector<int> seen;
        int k = 0;

        for (int i = 0; i < nums.size(); i++) {
            if (nums[i] > 0) {
                seen.insert(seen.begin(),nums[i]);
                k= 0;
            } else if (nums[i] == -1) {
                k++;
                if (k <= seen.size()) {
                    ans.insert(ans.end(), seen[k-1]);
                } else {
                    ans.insert(ans.end(),-1);
                }
            }
        }
        return ans;
    }
};
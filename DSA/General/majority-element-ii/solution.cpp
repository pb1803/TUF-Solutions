class Solution {
public:
    vector<int> majorityElementTwo(vector<int>& nums) {
        int n = static_cast<int>(nums.size());
        int cnt1 = 0, cnt2 = 0;
        int el1 = 0, el2 = 0;

        for (int x : nums) {
            if (cnt1 == 0 && x != el2) {
                el1 = x;
                cnt1 = 1;
            } else if (cnt2 == 0 && x != el1) {
                el2 = x;
                cnt2 = 1;
            } else if (x == el1) {
                cnt1++;
            } else if (x == el2) {
                cnt2++;
            } else {
                cnt1--;
                cnt2--;
            }
        }

        cnt1 = 0;
        cnt2 = 0;
        for (int x : nums) {
            if (x == el1) cnt1++;
            else if (x == el2) cnt2++;
        }

        vector<int> ans;
        int threshold = n / 3;
        if (cnt1 > threshold) ans.push_back(el1);
        if (el2 != el1 && cnt2 > threshold) ans.push_back(el2);
        return ans;
    }
};
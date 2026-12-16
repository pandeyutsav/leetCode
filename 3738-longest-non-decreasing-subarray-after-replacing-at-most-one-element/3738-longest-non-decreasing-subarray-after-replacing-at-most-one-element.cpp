class Solution {
public:
    int longestSubarray(vector<int>& nums) {
        int ans = 1, before = 0, clean = 0, fixed = 0;
        long long pp = LLONG_MIN, p = LLONG_MIN;  // the two previous elements
        for (int x : nums) {
            fixed = clean ? max(
                p <= x ? fixed + 1 : 0,  // replacement stays where it was
                pp <= x ? before + 2 : 2  // previous is the replaced one
            ) : 0;
            ans = max({ans, clean + 1, fixed});  // clean + 1: x is the replaced one
            before = exchange(clean, p <= x ? clean + 1 : 1);
            pp = exchange(p, x);
        }

        return ans;
    }
};
// class Solution {
// public:
//     int minimumAverageDifference(vector<int>& nums) {
//         const int n  = nums.size();
//         long long right  = 0;
//         for(int x: nums){
//             right+=x;
//         }
//         long long left =0;
//         long long min_diff = LLONG_MAX;
//         int best_index = 0;
//         for(int i =0; i<n;i++){
//             left+=nums[i];
//             right-=nums[i];

//             long long left_avg = left/(i+1);
//             long long right_avg =(i==n-1) ? 0: right/(n-1-i);
//             long long diff = std::abs(left_avg - right_avg);

//             if(diff<min_diff){
//                 min_diff = diff;
//                 best_index = i;
//             }
//         }
//         return best_index;
//     }
// };

class Solution {
public:
    int minimumAverageDifference(const vector<int>& nums) {
        long pref = 0;
        long suff = accumulate(begin(nums), end(nums), 0LL);

        int res = 0;
        long min_diff = suff;
        
        const int len = size(nums);
        for(int i = 0; i < len; ++i) {
            pref += nums[i];
            suff -= nums[i];
            long np = i + 1;
            long ns = len - 1 - i;
            long diff = abs(pref / np - (ns? suff / ns: 0));
            if(diff < min_diff) {
                min_diff = diff;
                res = i;
            }
        }

        return res;
    }
};
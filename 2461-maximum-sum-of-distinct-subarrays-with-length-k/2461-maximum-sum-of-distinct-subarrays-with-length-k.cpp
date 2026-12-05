// class Solution {
// public:
//     long long maximumSubarraySum(vector<int>& nums, int k) {
//        int n = nums.size();
//        unordered_set<int> set;
//        long long sum =0;
//        long long maxSum =0;

//        int left =0;
//        for(int right =0;right< n; right++){
//         while(set.count(nums[right])){
//             set.erase(nums[left]);
//             sum-=nums[left];
//             left++;
//         }
//         set.insert(nums[right]);
//         sum+=nums[right];

//         if(right-left+1 == k){
//             maxSum = max(maxSum,sum);

//             set.erase(nums[left]);
//             sum-=nums[left];
//             left++;
//         }
//        }
//        return maxSum;
//     }
// };
class Solution {
public:
    long long maximumSubarraySum(vector<int>& nums, int k) {
        long long ans=0;
        int i=0;
        int j=0;
        int maxi=nums[0];
        long long sum=0;
        for (auto it:nums) maxi=max(it,maxi);
        int count=0;
        vector<int> freq(maxi+1,0);

        while(j<nums.size()){
            freq[nums[j]]++;
            ans+=nums[j];
            if (freq[nums[j]]==1) count++;
         
            if (j-i+1<k) j++;
            else if (j-i+1==k){
                if (count==k) sum=max(ans,sum);
                ans-=nums[i];
                freq[nums[i]]--;
                if (freq[nums[i]]==0) count--;
                i++;
                j++;
            }

        }
        return sum;
    }
};
class Solution {
public:
    int threeSumClosest(vector<int>& nums, int target) {
        int n = nums.size();
        sort(nums.begin(), nums.end());
        int closest = nums[0] + nums[1] + nums[2];
        for(int i=0;i<n-2;i++)
        {
            if(i>0 && nums[i] == nums[i-1])
            continue;
            int minsum = nums[i] + nums[i+1] + nums[i+2];
            if(minsum>target)
            {
                if(abs(minsum - target) < abs(closest - target))
                {
                closest = minsum;
                }
                break;
        }
        int maxsum = nums[i] + nums[n-2] + nums[n-1];
        if(maxsum<target)
        {
            if(abs(maxsum - target)<abs(closest - target))
            {
                closest = maxsum;
            }
            continue;
        }
        int left = i+1;
        int right = n-1;
        while(left<right)
        {
            int sum = nums[i] + nums[left] + nums[right];
            if(sum == target)
            {
                return target;
            }
            if(abs(sum - target)< abs(closest - target))
            {
                closest = sum;
            }
            if(sum<target)
            {
                ++left;
                }
                else
                {
                    --right;
                }
                }
        }
        return closest;
    }
};
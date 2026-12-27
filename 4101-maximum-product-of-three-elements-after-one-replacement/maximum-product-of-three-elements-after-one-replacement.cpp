class Solution {
public:
    long long maxProduct(vector<int>& nums) {
        long long Max = 0 , index = -1;
        for(int i = 0 ; i < nums.size() ; i++)
        {
            long long val = nums[i];
            if(val < 0)
            val = -val;
            if(Max < val)
            {
                Max = val;
                index = i;
            }
        }
        long long Max2 = 0;
        for(int i = 0 ; i < nums.size() ; i++)
        {
            if(i == index)
            continue;
            long long val = nums[i];
            if (val < 0)
                val = -val;
            if(Max2 < val)
            {
                Max2 = val;
            }
        }
        return Max2 * Max * 100000LL;
    }
};
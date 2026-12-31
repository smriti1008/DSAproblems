class Solution {
public:
    vector<int> rearrangeArray(vector<int>& nums) {
        vector<int> pos, neg;
        for(int i = 0; i < nums.size(); i++)
        {
            if(nums[i]>0)
            {
                pos.push_back(nums[i]);
            }
            if(nums[i]<0)
            {
                neg.push_back(nums[i]);
            }
        }
        vector<int>ans;
        for(int i = 0; i < nums.size(); i++)
        {
            if(i%2==0)
            {
                ans.push_back(pos[i/2]);
            }
            else if(i%2==1)
            {
                ans.push_back(neg[i/2]);
            }
        }
        return ans;
    }
};
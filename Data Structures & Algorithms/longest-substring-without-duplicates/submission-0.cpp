class Solution {
public:
    int lengthOfLongestSubstring(string s) {
        vector<int> nums(256,0);
        int ans=0;
        int size=0;
        int left=0;
        for(int i=0;i<s.size();i++)
        {
            
        while(nums[s[i]]!=0)
        {
            nums[s[left]]=0;
            left++;
            size--;
        }
        size++;
        nums[s[i]]=1;
        ans=max(ans,size);
        }
        return ans;
    }
};

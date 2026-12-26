class Solution {
public:
    bool checkInclusion(string s1, string s2) {
        unordered_map<char,int> freq;
        int left=0;
        int target=0;
        for(int i=0;i<s1.size();i++)
        {
            freq[s1[i]]++;
        }

        for(int right=0;right<s2.size();right++)
        {
            if(freq[s2[right]]>0)
            {
                target++;
            }
            freq[s2[right]]--;

            if(right-left+1>s1.size())
            {
                freq[s2[left]]++;
                if(freq[s2[left]]>0)
                {
                    target--;

                }
                left++;
            }
            if(target==s1.size())return true;
        }
 return false;
    }
};

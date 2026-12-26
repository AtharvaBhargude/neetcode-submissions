class Solution {
public:
    bool isPalindrome(string s) {
        string s1;
        string s2;
        for(int i=0;i<s.size();i++)
        {
            if(s[i]>='a' && s[i]<='z' || s[i]>='A' && s[i]<='Z' ||s[i]>='0' && s[i]<='9')
            {
                s1.push_back(tolower(s[i]));
            }
        }
        s2=s1;
        reverse(s2.begin(),s2.end());
        return s2==s1;

    }
};

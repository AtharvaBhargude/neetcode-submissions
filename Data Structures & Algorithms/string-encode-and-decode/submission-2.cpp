class Solution {
public:
    string encode(vector<string>& strs) {
        string e = "";

        for (int i = 0; i < strs.size(); i++) {
            e += to_string(strs[i].size()) + '#';
            e += strs[i];
        }

        return e;
    }

    vector<string> decode(string s) {
        vector<string> nums;
        string temp;
        string ans;
        int count = 0;

        for (int i = 0; i < s.size(); i++) {

            if (s[i] == '#' && count == 0) {
                count = stoi(temp);
                temp.clear();

                if (count == 0) {
                    nums.push_back("");
                }

                continue;
            }

            if (count == 0) {
                temp.push_back(s[i]);
            }
            else {
                ans.push_back(s[i]);
                count--;

                if (count == 0) {
                    nums.push_back(ans);
                    ans.clear();
                }
            }
        }

        return nums;
    }
};
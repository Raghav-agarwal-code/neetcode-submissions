class Solution {
public:

    string encode(vector<string>& strs) {

        string encode ="";

        for(int i = 0 ; i < strs.size() ; i++)
        
            encode = encode + to_string(strs[i].size()) + '#' + strs[i];

        return encode;

    }

    vector<string> decode(string s) {
        vector<string>ans;

        int i = 0 ;

        while(i < s.size())
        {   
            string num ="";
            
            while(s[i] != '#')
            num += s[i++];


            int len = stoi(num);
            i++;

            string decode = s.substr(i ,len);

            ans.push_back(decode);
            i += len;
        }

        return ans;






    }
};

class Solution {
public:

    string encode(vector<string>& strs) {
           
         string ans="";
        for(int i= 0; i<strs.size(); i++){

            string s= strs[i];

            int size= s.length();

            ans+= to_string(size);
            ans+= "#";
            ans+= s;
        }

        return ans;
    }

   vector<string> decode(string s) {

    vector<string> ans;

    int i = 0;

    while(i < s.length()) {

        int j = i;

        while(s[j] != '#') {
            j++;
        }

        int len = stoi(s.substr(i, j-i));

        string str = s.substr(j+1, len);

        ans.push_back(str);

        i = j+1+len;
    }

    return ans;
}
};

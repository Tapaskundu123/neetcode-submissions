class Solution {
public:
    bool isAnagram(string s, string t) {
        

        if(s.length()!=t.length()){
            return false;
        }

        vector<int>ch1(26,0);
        vector<int>ch2(26,0);

        for(int i= 0; i<s.length(); i++){

            int l1= s[i] - 97;
            ch1[l1]++;
            

            int l2= t[i] - 97;
            ch2[l2]++;

        }

        for(int i= 0; i<26; i++){

            if(ch1[i]!=ch2[i]){
                return false;
            }

        }
        return true;

    }
};

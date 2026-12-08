class Solution {
public:
    string minWindow(string s, string t) {

        if(t.length() > s.length()){
            return "";
        }

        unordered_map<char,int> mp;

        for(char c : t){
            mp[c]++;
        }

        int required = mp.size();

        int minLength = INT_MAX;
      
        int founded = 0;

        int left = 0;

        int minStart= 0;
        int minEnd= 0;

        for(int right = 0; right < s.length(); right++){

            if(mp.find(s[right]) != mp.end()){

                mp[s[right]]--;

                if(mp[s[right]] == 0){
                    founded++;
                }
            }

            while(founded == required){

                if(minLength > right-left+1){

                    minStart= left;
                    minEnd= right;
                    minLength = right-left+1;
                }

                if(mp.find(s[left]) != mp.end()){

                    mp[s[left]]++;

                    if(mp[s[left]] > 0){
                        founded--;
                    }
                }

                left++;
            }
        }

        if(minLength==INT_MAX){
            return "";
        }
        return s.substr(minStart,minEnd-minStart+1);
    }
};
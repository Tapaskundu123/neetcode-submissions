class Solution {
public:
    bool checkInclusion(string s1, string s2) {

           unordered_map<char,int>mp;

           for(char c:s1){
               
               mp[c]++;
           }

           int k= s1.length();

           int left= 0;

           for(int right= 0; right<s2.length(); right++){

                mp[s2[right]]--;
     

                while(mp[s2[right]]<0){

                    mp[s2[left]]++;
                    left++;
                }
                if(right-left+1 == k){//window size
                    return true;
                }
           }
           return false;
    }
};

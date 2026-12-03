class Solution {
public:
    vector<int> twoSum(vector<int>& nums, int target) {


      unordered_map<int,vector<int>>mp;

       for(int i= 0; i<nums.size(); i++){
          
              mp[nums[i]].push_back(i);
       }

       for(int i= 0; i<nums.size(); i++){

          int reqVal= target-nums[i];

          if(mp.find(reqVal)!=mp.end()){//found
               
               vector<int>arr= mp[reqVal];
              
              if(arr[0]!=i){
               return {i,arr[0]};
              }
              else if(arr.size()>1){
                return {i,arr[1]};
              }
          }
       }
       return {-1,-1};
    }
};

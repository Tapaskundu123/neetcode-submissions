class Solution {
public:
    int longestConsecutive(vector<int>& nums) {
          if (nums.empty()) return 0;
          
          sort(nums.begin(),nums.end());


          int maxi= 1;
          
          int prev= nums[0];
          int currentSum= 1;

          for(int i=1 ; i<nums.size(); i++){

              if(nums[i]==prev ){
                continue;
              }
              else if(nums[i]==prev+1){

                currentSum++;
                maxi= max(maxi,currentSum);
              }
              else{

                maxi= max(maxi,currentSum);
                currentSum= 1;
              }
              prev = nums[i];
          }

          return maxi;
          
    }
};


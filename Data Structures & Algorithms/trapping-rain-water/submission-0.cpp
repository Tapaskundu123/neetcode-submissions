class Solution {
public:
    int trap(vector<int>& height) {
        

          int n= height.size();

          vector<int>preMax(n,0);
          vector<int>suffMax(n,0);

          int currMax= 0;
          for(int i= 0; i<height.size(); i++ ){
               
               currMax= max(currMax,height[i]);

               preMax[i]= currMax;
          } 

          int rightMax= 0;
          for(int i= height.size()-1; i>=0; i--){

               rightMax= max(rightMax,height[i]);
               suffMax[i]= rightMax; 
          }

         int sum= 0;
          for(int i= 0; i<height.size(); i++){

              sum+= abs(min(preMax[i],suffMax[i])-height[i]);
          }

          return sum;


    }
};
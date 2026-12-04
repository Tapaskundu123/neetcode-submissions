class Solution {
public:
    int maxArea(vector<int>& heights) {
        
        int maxi= 0;

        int i= 0; 
        int j= heights.size()-1;

        while(i<j){

            int h= min(heights[i],heights[j]);

            
            int w= j-i;

            maxi= max(maxi,h*w);
           
            if(heights[i]<heights[j]){
                i++;
            }
            else{
                j--;
            }
            
        }

        return maxi;
    }
};

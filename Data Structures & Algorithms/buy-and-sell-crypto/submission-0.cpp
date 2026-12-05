class Solution {
public:
    int maxProfit(vector<int>& prices) {
        
        int n= prices.size();
        vector<int>pre(n,0);

        int currMax= prices[n-1];
        
        for(int i= n-1; i>=0; i--){

            pre[i]= max(currMax,prices[i]);
            currMax= max(currMax,prices[i]);
        }

        int maxi= 0;

        for(int i= 0; i<n; i++){

           if(pre[i]-prices[i]<0){
              continue;
           }
           else{
                 maxi= max(maxi, pre[i]-prices[i]);  
           }
         
        }

        return maxi;
    }
};

class Solution {
public:
    vector<int> topKFrequent(vector<int>& nums, int k) {


       unordered_map<int,int>mp;
       priority_queue<pair<int,int>>pq;


        vector<int>ans;

        for(int i= 0; i<nums.size() ;i++){

           mp[nums[i]]++;
        } 

        for(auto &x:mp){

            pq.push({x.second, x.first});
        }

        while(k-- && !pq.empty()){

            auto [freq, num] = pq.top();

            ans.push_back(num);
            pq.pop();
        }
        
        return ans;
    }
};
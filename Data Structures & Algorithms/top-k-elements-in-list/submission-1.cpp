class Solution {
public:
    vector<int> topKFrequent(vector<int>& nums, int k) {
      unordered_map<int,int>mp;
      vector<int>result;
      for (int a:nums){
        mp[a]++;
      }
      vector<pair<int,int>>ans;
      for(auto it:mp){
        ans.push_back({it.first,it.second});
      }
      sort(ans.begin(),ans.end(),[](pair<int,int>&a,pair<int,int>&b){
        return a.second>b.second;
      });
      for(int i=0;i<k;i++){
        result.push_back(ans[i].first);

      }
      return result;
        
    }
};

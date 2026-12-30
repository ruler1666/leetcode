class Solution {
public:
    int minSetSize(vector<int>& arr) {
        unordered_map<int,int>mp;

        for(int i=0;i<arr.size();i++){
            mp[arr[i]]++;
        }

        // vector<pair<int,int>> arr2(mp.begin(),mp.end());

        // sort(arr2.begin(),arr2.end(),[](auto &a, auto &b){
        //     return a.second > b.second;
        // });
        vector<pair<int,int>>arr2;
        for(auto &s:mp){
            arr2.push_back({s.second,s.first});
        }

        sort(arr2.rbegin(),arr2.rend());

        int n=arr.size();
        int ans=1;
        int count=0;

        for(auto &s: arr2){
            count +=s.first;
            if(count >=(n/2)){
                return ans;
            }else{
                ans++;
            }
        }
        return ans;
    }
};
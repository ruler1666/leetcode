class Solution {
public:
    vector<int> toggleLightBulbs(vector<int>& bulbs) {
         int n=bulbs.size();
        int maxi=*max_element(bulbs.begin(),bulbs.end());

        vector<bool>arr(maxi+1, false);

        for(int i=0;i<n;i++){
            arr[bulbs[i]]= !arr[bulbs[i]];
        }

        vector<int>ans;

        for(int i=1;i<arr.size();i++){
            if(arr[i]==true){
                ans.push_back(i);
            }
        }

        sort(ans.begin(),ans.end());

        return ans;
    }
};
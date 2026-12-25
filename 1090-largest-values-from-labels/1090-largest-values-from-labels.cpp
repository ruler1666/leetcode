class Solution {
public:
    int largestValsFromLabels(vector<int>& values, vector<int>& labels,
                              int numWanted, int useLimit) {

        vector<pair<int,int>> arr;

        for(int i=0;i<values.size();i++){
            arr.push_back({labels[i],values[i]});
        }

        sort(arr.rbegin(),arr.rend());

        int maxi=0;
        vector<int> temp;

        for(int i=0;i<arr.size();){
            int count=0;
            int label=arr[i].first;

            while(i<arr.size() && arr[i].first==label){
                if(count<useLimit){
                    temp.push_back(arr[i].second);
                    count++;
                }
                i++;
            }
        }

        sort(temp.rbegin(),temp.rend());

        for(int i=0;i<temp.size() && i<numWanted;i++){
            maxi+=temp[i];
        }

        return maxi;
    }
};
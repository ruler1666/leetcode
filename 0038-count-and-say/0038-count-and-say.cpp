class Solution {
public:
    
    string countAndSay(int n) {
        string ans="1";
        if(n==1){
            return ans;
        }
        ans = countAndSay(n-1);
        string temp="";

        for(int i=0;i<ans.size();i++){
            int count=1;
            while(i+1<ans.size()&& ans[i]==ans[i+1]){
                count++;
                i++;
            }
            temp+= to_string(count)+ans[i];
        }

        return temp;
    }
};
class Solution {
public:
    int bulbSwitch(int n) {
        // if(n==0)return 0;
        // if(n==1)return 1;
        
        // vector<bool>visi(n+1,true); //round 1

        // for(int i=2;i<=n;i++){
        //     for(int j=i;j<=n;j+=i){
        //         visi[j]= !visi[j];
        //     }
        // }
        // int count=0;
        // for(int i=1;i<visi.size();i++){
        //     if(visi[i]==true)count++;
        // }

        // return count;

         return sqrt(n);
    }
};
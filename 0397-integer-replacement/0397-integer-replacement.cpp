class Solution {
public:
    int solve(long long n){
    if(n==1) return 0;

    if(n%2==0){
        return 1+solve(n/2);
    }else{
        return 1+min(solve(n+1), solve(n-1));
    }
}
    int integerReplacement(int n) {
        // if(n<=1)return 0;
        // if(n%2==0){
        //     return 1+integerReplacement(n/2);
        // }else{
        //     return 2+min(integerReplacement(n/2+1),integerReplacement((n-1)/2)); 
        // }
        return solve(n);
    }
};
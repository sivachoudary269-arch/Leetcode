class Solution {
    public int fib(int n) {
        if(n<=1) return n;
        int fir=0,sec=1;
        for(int i=2;i<=n;i++){
            int curr=fir+sec;
            fir=sec;
            sec=curr;
        }
        return sec;   
    }
}
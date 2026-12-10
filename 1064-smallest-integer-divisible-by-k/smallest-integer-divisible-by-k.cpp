class Solution {
public:
    int smallestRepunitDivByK(int k) {
        if(k%2==0||k%5==0){
            return -1;
        }
        int temp=k;
        int check=1%k;
        int ans=0;
        while(temp--){
            ans+=1;
            if(check==0){
                 return ans;
            }
            check=(check*10+1)%k;
        }
        return -1;
    }
};
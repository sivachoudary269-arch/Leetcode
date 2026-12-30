class Solution {
public:
    string kthDistinct(vector<string>& arr, int k) {
        unordered_map<string,int>check;
        for(string a:arr){
            check[a]++;
        }
        int l=0;
        for(auto &a:arr){
            if(check[a]==1){
                l+=1;
                if(l==k){
                    return a;
                }
            }
        }
        return "";
        
    }
};
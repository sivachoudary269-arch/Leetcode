class Solution {
public:
    vector<int> toggleLightBulbs(vector<int>& bulbs) {
        map<int,int>m;
        for(int b:bulbs){
            m[b]++;
        }
        vector<int>check;
        for(auto &p:m){
            if((p.second)%2!=0){
                 check.push_back(p.first);
            }
        }
        return check;  
    }
};
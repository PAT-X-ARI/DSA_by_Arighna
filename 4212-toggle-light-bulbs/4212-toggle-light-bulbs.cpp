class Solution {
public:
    vector<int> toggleLightBulbs(vector<int>& bulbs) {
        unordered_set<int> s;
        for(int i = 0; i < bulbs.size(); i++){
            if(s.count(bulbs[i])){
                s.erase(bulbs[i]);
            }
            else{
                s.insert(bulbs[i]);
            }
        }
        vector<int> ans;
        for(int x : s){
            ans.push_back(x);
        }
        sort(ans.begin(), ans.end());
        return ans;
    }
};
class Solution {
public:
    vector<int> toggleLightBulbs(vector<int>& bulbs) {
        list<int> l;
        int n = bulbs.size();
        for(int i=0;i<n;i++){
            int target=bulbs[i];
            auto it=find(l.begin(), l.end(), target);
            if(it!=l.end()){
                l.erase(it);
            }
            else{
                l.push_back(target);
            }
        }
        l.sort();
        return vector<int>(l.begin(), l.end());
    }
};
class Solution {
public:
    int minDeletion(string s, int k) {
        unordered_map<char,int> freq;
        int count = 0;
        for(char c:s){
            freq[c]++;
        }
        vector<int> v;
        for(auto it: freq){
            v.push_back(it.second);
        }
        sort(v.begin(),v.end());
        while(v.size()>k){
            count += v[0];
            v.erase(v.begin());
        }
        return count;
    }
};
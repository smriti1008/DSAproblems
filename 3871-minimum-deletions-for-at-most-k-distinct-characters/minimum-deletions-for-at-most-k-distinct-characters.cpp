class Solution {
public:
    int minDeletion(string s, int k) {
        unordered_map<char, int> freq;
        for(char c: s){
            freq[c]++;
        }
        if(freq.size()<=k){
            return 0;
        }
        vector<int> v;
        for(auto it : freq)
        {
            v.push_back(it.second);
        }
        sort(v.begin(), v.end());
        int ans = 0;
        int n = v.size()-k;
        for(int i = 0; i < n; i++){
            ans+=v[i];
        }
        return ans;
    }
};
class Solution {
public:
    int minDeletion(string s, int k) {
        unordered_map<char, int> freq;

        for(char c : s) {
            freq[c]++;
        }

        vector<int> v;

        for(auto it : freq) {
            v.push_back(it.second);
        }

        sort(v.begin(), v.end());

        int distinct = v.size();
        int deletions = 0;

        while(distinct > k) {
            deletions += v[0];
            v.erase(v.begin());
            distinct--;
        }

        return deletions;
    }
};
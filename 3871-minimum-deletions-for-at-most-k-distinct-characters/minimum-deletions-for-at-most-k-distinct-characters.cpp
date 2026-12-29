class Solution {
public:
    int minDeletion(string s, int k) {

        int freq[26] = {0};

        // Count frequency
        for (int i = 0; i < s.size(); i++) {
            freq[s[i] - 'a']++;
        }

        vector<int> v;

        // Store non-zero frequencies
        for (int i = 0; i < 26; i++) {
            if (freq[i] > 0) {
                v.push_back(freq[i]);
            }
        }

        // Sort frequencies
        sort(v.begin(), v.end());

        int ans = 0;

        // Remove least frequent characters
        while (v.size() > k) {
            ans += v[0];
            v.erase(v.begin());
        }

        return ans;
    }
};//akd
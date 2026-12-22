
class Solution {
public:
    int minDeletion(string s, int k) {

        // Step 1: Frequency array
        int freq[26] = {0};

        // Step 2: Count character frequencies
        for (char ch : s) {
            freq[ch - 'a']++;
        }

        // Step 3: Store non-zero frequencies
        vector<int> v;

        for (int i = 0; i < 26; i++) {
            if (freq[i] > 0) {
                v.push_back(freq[i]);
            }
        }

        // Step 4: Sort frequencies
        sort(v.begin(), v.end());

        // Step 5: Find number of characters to remove
        int distinct = v.size();
        int remove = distinct - k;

        // Step 6: Calculate minimum deletions
        int ans = 0;

        for (int i = 0; i < remove; i++) {
            ans += v[i];
        }

        return ans;
    }
};

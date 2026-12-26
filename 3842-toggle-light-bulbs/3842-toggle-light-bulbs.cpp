
class Solution {
public:
    vector<int> toggleLightBulbs(vector<int>& bulbs) {

        // Step 1: Initially, all bulbs are OFF
        vector<bool> status(101, false);

        // Step 2: Toggle the bulb status
        for (int bulb : bulbs) {
            status[bulb] = !status[bulb];
        }

        // Step 3: Store all bulbs that are ON
        vector<int> ans;

        for (int i = 1; i <= 100; i++) {
            if (status[i]) {
                ans.push_back(i);
            }
        }

        // Step 4: Return result
        return ans;
    }
};

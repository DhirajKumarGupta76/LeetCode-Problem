
class Solution {
public:
    int flipLights(int n, int presses) {

        // Only first 6 bulbs are sufficient
        n = min(n, 6);

        set<int> ans;

        // Try all 16 combinations of 4 buttons
        for (int mask = 0; mask < 16; mask++) {

            int cnt = __builtin_popcount(mask);

            // Check whether exactly 'presses' are possible
            if (cnt > presses)
                continue;

            if ((presses - cnt) % 2 != 0)
                continue;

            int state = 0;

            // Check each bulb
            for (int i = 1; i <= n; i++) {

                bool on = true;

                // Button 1: Flip all bulbs
                if (mask & 1)
                    on = !on;

                // Button 2: Flip even bulbs
                if ((mask & 2) && i % 2 == 0)
                    on = !on;

                // Button 3: Flip odd bulbs
                if ((mask & 4) && i % 2 == 1)
                    on = !on;

                // Button 4: Flip positions 3k + 1
                if ((mask & 8) && (i - 1) % 3 == 0)
                    on = !on;

                // Store bulb status in bitmask
                if (on)
                    state |= (1 << (i - 1));
            }

            // Store unique configurations
            ans.insert(state);
        }

        return ans.size();
    }
};

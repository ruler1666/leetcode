class Solution {
public:
    int maxNumberOfFamilies(int n, vector<vector<int>>& reservedSeats) {
        unordered_map<int, vector<int>> mp;

        for (int i = 0; i < reservedSeats.size(); i++) {
            mp[reservedSeats[i][0]].push_back(reservedSeats[i][1]);
        }

        vector<unordered_set<int>> grps = {
            {2, 3, 4, 5}, {4, 5, 6, 7}, {6, 7, 8, 9}};

        int ans = 2 * (n - mp.size());

        for (auto& s : mp) {
            vector<int> arr = s.second;
            vector<bool> available(3, false);

            for (int i = 0; i < grps.size(); i++) {
                bool found = false;

                for (int j = 0; j < arr.size(); j++) {
                    if (grps[i].count(arr[j])) {
                        found = true;
                        break;
                    }
                }

                if (!found) {
                    available[i] = true;
                }
            }
            if (available[0] == true && available[2] == true) {
                ans += 2;
            } else if (available[0] || available[1] || available[2]) {
                ans++;
            }
        }
        return ans;
    }
};
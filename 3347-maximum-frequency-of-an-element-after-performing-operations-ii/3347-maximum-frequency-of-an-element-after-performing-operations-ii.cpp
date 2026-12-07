
class Solution {
public:
    int maxFrequency(vector<int>& nums, int k, int numOperations) {
        map<long long, int> diff;
        unordered_map<int, int> mp;
        set<long long> points;

        for (int x : nums) {
            mp[x]++;

            long long l = (long long)x - k;
            long long r = (long long)x + k;

            diff[l]++;
            diff[r + 1]--;

            points.insert(l);
            points.insert(r + 1);
            points.insert(x);
        }

        int curr = 0;
        int result = 0;

        for (long long x : points) {
            curr += diff[x];

            int target = mp[x];
            int req = curr - target;

            int maxpos = min(req, numOperations);

            result = max(result, target + maxpos);
        }

        return result;
    }
};

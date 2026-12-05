#include <vector>
#include <unordered_map>

using namespace std;

class Solution {
public:
    int mostFrequent(vector<int>& nums, int key) {
        unordered_map<int, int> freq;
        int bestTarget = 0;
        int maxCount = 0;

        for (size_t i = 0; i + 1 < nums.size(); ++i) {
            if (nums[i] == key) {
                int target = nums[i + 1];
                int count = ++freq[target];
                if (count > maxCount) {
                    maxCount = count;
                    bestTarget = target;
                }
            }
        }

        return bestTarget;
    }
};
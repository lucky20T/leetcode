class Solution {
public:
    bool containsNearbyDuplicate(vector<int>& nums, int k) {
        if (k <= 0) {
            return false;
        }

        std::unordered_set<int> window;
        window.reserve(std::min<std::size_t>(nums.size(), static_cast<std::size_t>(k) + 1));

        for (int i = 0; i < static_cast<int>(nums.size()); ++i) {
            if (window.find(nums[i]) != window.end()) {
                return true;
            }

            window.insert(nums[i]);

            if (i >= k) {
                window.erase(nums[i - k]);
            }
        }

        return false;
    }
};
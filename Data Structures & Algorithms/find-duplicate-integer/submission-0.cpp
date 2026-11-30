class Solution {
public:
    int findDuplicate(vector<int>& nums) {
        std::unordered_map<int, int> mp{};
        for (auto& num : nums) {
            mp[num]++;
        }
        auto ret = std::find_if(mp.begin(), mp.end(), [](auto& el) {
            return el.second > 1; });
        return ret->first;
    }
};

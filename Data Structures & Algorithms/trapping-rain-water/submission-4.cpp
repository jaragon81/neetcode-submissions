class Solution {
public:
    int trap(vector<int>& height) {
        auto size = height.size();
        if (size < 2) 
            return 0;

        std::vector<int> prefix(size);
        prefix[0] = height[0];
        prefix[1] = height[0];
        std::vector<int> suffix(size);
        suffix[size - 1] = height[size - 1];
        suffix[size - 2] = height[size - 1];
        for (size_t i = 2; i < size; ++i) {
            prefix[i] = std::max(prefix[i - 1], height[i - 1]);
        }
        for (int i = size - 3; i >= 0; --i) {
            suffix[i] = std::max(suffix[i + 1], height[i + 1]);
        }
        int ret = 0;
        for (size_t i = 0; i < size; ++i) {
            int tmp = std::min(prefix[i], suffix[i]) - height[i]; 
            ret += (tmp > 0) ? tmp : 0;
        }
        return ret;
    }
};

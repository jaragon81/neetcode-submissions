class Solution {
   public:
    int largestRectangleArea(vector<int>& heights) {
        std::stack<std::pair<size_t, int>> stck{};
        int max_area = 0;
        stck.push(std::make_pair(0, heights[0]));
        for (size_t i = 1; i < heights.size(); ++i) {
            auto top = stck.top();
            if (top.second > heights[i]) {
                size_t idx = 0;
                while (top.second > heights[i]) {
                    int area = top.second * (i - top.first);
                    max_area = std::max(area, max_area);
                    stck.pop();
                    if (!stck.empty()) {
                        idx = top.first;
                        top = stck.top();
                    } else {
                        break;
                    }
                }
                stck.push(std::make_pair(idx, heights[i]));
            } else if (top.second < heights[i]) {
                stck.push(std::make_pair(i, heights[i]));
            }
        }

        while (!stck.empty()) {
            auto top = stck.top();
            int area = top.second * (heights.size() - top.first);
            max_area = std::max(area, max_area);
            stck.pop();
        }
        return max_area;
    }
};

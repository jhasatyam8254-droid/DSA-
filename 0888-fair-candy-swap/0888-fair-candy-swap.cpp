
class Solution {
public:
    vector<int> fairCandySwap(vector<int>& aliceSizes, vector<int>& bobSizes) {
        
        int sumA = 0, sumB = 0;

        for(int x : aliceSizes) {
            sumA += x;
        }

        for(int y : bobSizes) {
            sumB += y;
        }

        int diff = (sumA - sumB) / 2;

        unordered_set<int> st;

        for(int y : bobSizes) {
            st.insert(y);
        }

        for(int x : aliceSizes) {
            int y = x - diff;

            if(st.find(y) != st.end()) {
                return {x, y};
            }
        }

        return {};
    }
};

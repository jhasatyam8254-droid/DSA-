class Solution {
public:
    vector<string> findRelativeRanks(vector<int>& score) {
        vector<int> arr = score;
        sort(arr.rbegin(), arr.rend());

        vector<string> ans;

        for(int i = 0; i < score.size(); i++){
            int rank = find(arr.begin(), arr.end(), score[i]) - arr.begin();

            if (rank == 0)
            ans.push_back("Gold Medal");
            else if(rank == 1)
            ans.push_back("Silver Medal");
            else if(rank == 2)
            ans.push_back("Bronze Medal");
            else
            ans.push_back(to_string(rank+1));
        }
        return ans;
    }
};
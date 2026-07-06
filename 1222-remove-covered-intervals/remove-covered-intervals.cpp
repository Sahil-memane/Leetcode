class Solution {
public:
    int removeCoveredIntervals(vector<vector<int>>& intervals) {

        sort(intervals.begin(), intervals.end(),
            [](const vector<int>& a, const vector<int>& b) {
                if (a[0] == b[0])
                    return a[1] > b[1];   // larger end first
                return a[0] < b[0];
            });

        int count = 1;
        vector<vector<int>> pairs = {intervals[0]};

        for (int i = 1; i < intervals.size(); i++) {

            bool covered = false;

            for (int j = 0; j < pairs.size(); j++) {

                if (pairs[j][0] <= intervals[i][0] &&
                    pairs[j][1] >= intervals[i][1]) {

                    covered = true;
                    break;
                }
            }

            if (!covered) {
                count++;
                pairs.push_back(intervals[i]);
            }
        }

        return count;
    }
};
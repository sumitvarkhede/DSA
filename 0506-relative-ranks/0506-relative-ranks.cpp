class Solution {
public:
    vector<string> findRelativeRanks(vector<int>& score) {
        int rank = 0;
        int n = score.size();

        vector<int> temp = score;
        sort(temp.rbegin(), temp.rend());

        vector<string> answer;

        for(int i = 0; i < n; i++) {
            for(int j = 0; j < n; j++) {

                if(score[i] == temp[j]) {
                    rank = j + 1;

                    if(rank == 1)
                        answer.push_back("Gold Medal");

                    else if(rank == 2)
                        answer.push_back("Silver Medal");

                    else if(rank == 3)
                        answer.push_back("Bronze Medal");

                    else
                        answer.push_back(to_string(rank));

                    break;
                }
            }
        }

        return answer;
    }
};
class Solution {
public:
    int minCostToMoveChips(vector<int>& position) {
        int ocount = 0;
        int ecount = 0;
        for (int i = 0; i < position.size(); i++) {
            if (position[i] % 2 == 0) {
                ecount++;
            }
            else {
                ocount++;
            }
            }
            if (ocount > ecount){
                return ecount;
            }
            else {
                return ocount;
            }
    }
};
class Solution {
public:
    int findClosest(int x, int y, int z) {
    int disx = abs(x - z);
    int disy = abs(y - z);
    int a = 0;
    int b = 2;
    int c = 1;
    if (disx > disy) {
        return b;
    }
    else if (disx < disy) {
        return c;
    }
    else{
        return a;
    }
    }
};
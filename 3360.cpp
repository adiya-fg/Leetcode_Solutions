class Solution {
public:
    bool canAliceWin(int n) {
        int cur = 10;
        int turn = 0; // alice
        while(cur){
            if(n<cur) {
                break;
            }
            n-=cur;
            cur--;
            turn ^= 1;
        }
        return (turn);
    }
};
class Solution {
public:
    bool canAliceWin(int n) {
        int x = 10;
        bool aliceWins = false;
        
        while (n >= x) {
            n -= x;
            x--;
            aliceWins = !aliceWins;
        }
        
        return aliceWins;
    }
};
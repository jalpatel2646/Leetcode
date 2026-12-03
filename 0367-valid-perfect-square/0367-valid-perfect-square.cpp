class Solution {
public:
    bool isPerfectSquare(int num) {
        if (num < 2) return true;

        long long square = 1;

        while (square * square < num) {
            square++;
        }

        return square * square == num;
    }
};
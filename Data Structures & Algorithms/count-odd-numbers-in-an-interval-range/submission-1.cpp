class Solution {
   public:
    int countOdds(int low, int high) {
       
        int cnt = 0;

        bool isEven=false;
        if (low % 2 == 0) {
            isEven = true;
        }
        if (isEven) {
            for (int i = low + 1; i <= high; i += 2) {
                if (i % 2 == 1) cnt++;
            }
        } else
            for (int i = low; i <= high; i += 2) {
                if (i % 2 == 1) cnt++;
            }

        return cnt;
    }
};
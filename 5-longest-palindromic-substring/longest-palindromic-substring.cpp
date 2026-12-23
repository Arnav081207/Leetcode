class Solution {
public:
    string longestPalindrome(string arr) {

        int n = arr.size();
        int maxi = 0;
        string sub = "";

        for (int st = 0; st < n; st++) {

            for (int end = st; end < n; end++) {

                int dst = st;
                int dend = end;
                bool pal = true;

                while (dst < dend) {

                    if (arr[dst] != arr[dend]) {
                        pal = false;
                        break;
                    }

                    dst++;
                    dend--;
                }

                if (pal) {

                    int count = end - st + 1;

                    if (count > maxi) {
                        maxi = count;
                        sub = arr.substr(st, count);
                    }
                }
            }
        }

        return sub;
    }
};
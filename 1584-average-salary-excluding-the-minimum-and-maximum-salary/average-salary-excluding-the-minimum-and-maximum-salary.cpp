class Solution {
public:
    double average(vector<int>& s) {
        int n = s.size();

        int min = INT_MAX;
        int max = INT_MIN;

        double sum = 0;

        for (int i = 0; i < n; i++) {
            sum += s[i];

            if (s[i] < min) {
                min = s[i];
            }

            if (s[i] > max) {
                max = s[i];
            }
        }

        sum = sum - min - max;

        return sum / (n - 2);
    }
};
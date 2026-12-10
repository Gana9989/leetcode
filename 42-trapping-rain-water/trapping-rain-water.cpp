class Solution {
public:
    int trap(vector<int>& height) {
        // Prefix Array approach

        // int n = height.size();

        // vector<int> lMax(n, 0);
        // vector<int> rMax(n, 0);

        // lMax[0] = height[0];
        // rMax[n - 1] = height[n - 1];

        // // Calculate the left max

        // for (int i = 1; i < n; i++) {
        //     lMax[i] = max(lMax[i - 1], height[i]);
        // }

        // // Calculate the right max
        // for (int i = n - 2; i >= 0; i--) {
        //     rMax[i] = max(rMax[i + 1], height[i]);
        // }

        // int ans = 0;

        // for (int i = 0; i < n; i++) {
        //     ans += min(lMax[i], rMax[i]) - height[i];
        // }

        // return ans;



        // Two Pointer Approach

        int n = height.size();
        int ans = 0;
        int l = 0, r = n - 1;
        int lmax = 0, rmax = 0;
        
        while (l < r) {
            lmax = max(lmax, height[l]);
            rmax = max(rmax, height[r]);

            if (lmax < rmax) { //left
                ans += (lmax - height[l]);
                l++;
            } else {
                ans += (rmax - height[r]);
                r--;
            }
        }
        return ans;
    }
};
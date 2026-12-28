class Solution {
public:
    int bulbSwitch(int n) {
        // nah kuch maths lag rahi hai
        // only perfect squares hi on rahenge then.
        // okay then its easy
        int ans = 0;
        int curr = 1;
        while(pow(curr++, 2) <= n)ans ++;
        return ans;
    }
};
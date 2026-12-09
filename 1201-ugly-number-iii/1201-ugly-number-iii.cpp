class Solution {
public:
    int gcd(int a, int b){
        if(a<b){
            int temp = b; b = a; a = temp;
        }
        if(a%b==0) return b;
        return gcd(b, a%b);

    }
    long long lcm(int a, int b){
        return 1ll*a*b/gcd(a, b);
    }

    int count(int n, int a, int b, int c){
        long long count = 0;
        count += n/a; // 6
        count += n/b; // 4
        count += n/c; // 4
        count -= n/(1ll*lcm(a, b));
        count -= n/(1ll*lcm(b, c));
        count -= n/(1ll*lcm(a, c));
        count += n/(1ll*lcm(lcm(a, b), c));

        return count;
    }
    int nthUglyNumber(int n, int a, int b, int c) {
        // mah gawd 10**18
        // aise questions to kar chuke hai
        // set(a) + set(b) + set(c)
        // binary search try karte hai.
        // say we take x to be nth one.
        // x ke pehle x//a ayenge a se divisible. same for b and c
        // 6, 12, 18, 24, 30, 26
        // 9, 18, 27, 36
        // 
        int m = min({a, b, c});

        long long low = m, high = m*n, mid;
        int count2;
        while(low <= high){
            mid = (low+high)/2;
            count2 = count(mid, a, b, c);
            if(count2>n) high=mid-1;
            else if(count2<n) low=mid+1;
            else break;
        }
        // cout << lcm(12, 12) << endl;
        // cout << lcm(6428, 3214) << endl;
        // cout << mid;
        return max({(mid/a)*a, (mid/b)*b, (mid/c)*c});
        

    }
};
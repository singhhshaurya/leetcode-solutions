class Solution {
public:
    int countPyramids(vector<vector<int>>& grid) {
        // o(n) me hi karna hoga bc
        // o(m*n*m) abhi tak ja raha hai. which would be too much
        // start with the topmost and go downwards. see kab tak pyramid ban sakta hai.
        // 2 pointers se ho jayega aise phir right
        // o(m*n) hoga. nice
        // preprocessing would be calculate min(fertile_on_left, fertile_on_right) for each land
        
        int m = grid.size(), n = grid[0].size();
        vector<vector<int>> sideways(m, vector<int>(n));

        for(int i=0; i<m; i++){
            vector<int> stack = {n};
            for(int j=n-1; j>=0; j--){
                if(!grid[i][j]) stack.push_back(j);
            }
            int left_count = 0, count;
            for(int j=0; j<n; j++){
                if(!grid[i][j]) {
                    left_count = 0;
                    stack.pop_back();
                }else{
                    count = min(left_count, stack.back()-j-1);
                    sideways[i][j] = count;
                    left_count ++;
                }
            }
        }

        // cout << "NAH";
        int ans = 0, ptr1, ptr2, required;

        for(int i=0; i<n; i++){
            ptr1 = 0, ptr2 = 0;
            while(ptr2 < m){
                if(!grid[ptr2][i]){
                    ptr1 = ++ptr2;
                    continue;
                }

                required = ptr2-ptr1;
                if(required > sideways[ptr2][i]) ptr1++;
                else{
                    // cout << i << " " << ptr1 << " " << ptr2 << "\n";
                    ans += ptr2-ptr1;
                    ptr2++;
                }
            }

            // now inverse.
            ptr1 = m-1, ptr2 = m-1;
            while(ptr2 >= 0){
                if(!grid[ptr2][i]){
                    ptr1 = --ptr2;
                    continue;
                }

                required = ptr1-ptr2;
                if(required > sideways[ptr2][i]) ptr1--;
                else{
                    // cout << i << " " << ptr1 << " " << ptr2 << "\n";
                    ans += ptr1-ptr2;
                    ptr2--;
                }
            }
        }
        return ans;
    }
};
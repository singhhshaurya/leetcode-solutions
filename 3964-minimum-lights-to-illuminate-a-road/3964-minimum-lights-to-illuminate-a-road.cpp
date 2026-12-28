class Solution {
public:
    int minLights(vector<int>& lights) {
        // okay seems easy

        int n = lights.size();
        vector<int> illuminations(n+1);

        for(int i=0; i<n; i++){
            if(lights[i]){
                illuminations[max(0, i-lights[i])] += 1;
                illuminations[min(n-1, i+lights[i])+1] -= 1;
            }
        }
        vector<int> prefix = {illuminations[0]};
        for(int i=1; i<n; i++){
            prefix.push_back(prefix.back()+illuminations[i]);
        }
        illuminations = prefix;

        int ans = 0, ptr=0;
        while(ptr<n){
            if(!illuminations[ptr]){
                ans++;
                ptr += 2;
            }
            ptr++;
        }
        return ans;        
    }
};
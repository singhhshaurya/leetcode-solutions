class Solution {
public:
    bool matchReplacement(string s, string sub, vector<vector<char>>& mappings) {
        // mapped character ko wapis replace nahi kar sakte hai. only one replace.
        // 5000 length. 25*10**6 dont seem that bad
        // okay lets see now
        // its giving dp vibes as you either replace or not.
        // but replacing also modifies after lookup
        // susbstring check karne k liye knp hi thik lag raha hai. calculate hash value.
        // brute force kya hoga bc
        // manual checkup? would take n*m which is reasonable
        // phir to easy ho gaya hmm

        unordered_map<char, unordered_set<char>> mappings2;
        for(auto& i:mappings){
            mappings2[i[0]].insert(i[1]);
        }

        for(int i=0; i<=(s.size()-sub.size()); i++){
            // starting point.
            int found = 1;
            for(int j=0; j<sub.size(); j++){
                if(s[i+j]==sub[j] || mappings2[sub[j]].find(s[i+j]) != mappings2[sub[j]].end()){
                    // cout << i << ' ' << j <<"\n";
                    continue;
                }
                found = 0;
                break;
            }
            if(found) return true;
        }
        return false;
    }
};
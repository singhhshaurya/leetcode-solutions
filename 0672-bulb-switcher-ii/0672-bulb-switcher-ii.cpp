class Solution {
public:
    int flipLights(int n, int presses) {
        // flipping 2 and 3 is like flipping 1
        // flipping 2 and 1 is like flipping 3
        // flipping 3 and 1 is like flippint 2
        // off off off
        // on off on 
        // off on off
        // off on on 
        // this is after 1 press.
        // at 2nd press, button 1, 2, 3 loses their power to create a unique one, only works if
        // wait i get it. its xor related/
        // 4, 1, 4 will give same as 1. 

        if(presses == 0) return 1;
        if(n==1) return 2;
        if(n==2){
            if(presses>1) return 4;
            return 3;
        }

        // 1, 2, 3, 4
        // 12, 13, 14, 23, 24, 34, 0
        if(presses == 1) return 4;
        unordered_set<int> states = {1, 2, 3, 4}, curr_states;

        for(int i=1; i<presses; i++){
            curr_states.clear();
            for(int state:states){
                for(int k=1; k<=4; k++){
                    curr_states.insert(state^k);
                }
            }
            if(states == curr_states) break; // no changes.
            states = curr_states;
        }
        // for(int i:states) cout << i << " ";
        return states.size();
        
    }
};
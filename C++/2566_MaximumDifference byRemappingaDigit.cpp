class Solution {
public:
    int minMaxDifference(int num) {
        string s = to_string(num);
        string smax = s;
        string smin = s;
        for(char chr : s){
            if(chr != '0'){
                for(char &c : smin){
                    if(c == chr){
                        c = '0';
                    }
                }
                break;
            }
        }

        for(char chr : s){
            if(chr != '9'){
                for(char &c : smax){
                    if(c == chr){
                        c = '9';
                    }
                }
                break;
            }
        }
        return stoi(smax) - stoi(smin);
    }
};
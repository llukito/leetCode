class Solution {
public:
    int minimumBuckets(string hamsters) {
        int inRow = 0;
        for(int i = 0; i < hamsters.size(); i++){
            if(hamsters[i] == 'H'){
                if(((i-1 < 0) || hamsters[i-1] == 'H') && ((i+1 >= hamsters.size()) || hamsters[i+1] == 'H')){
                    return -1;
                }
            }
        }

        int res = 0;
        int curr = -2;
        for(int i = 0; i < hamsters.size(); i++){
            if(hamsters[i] == 'H' && (i - 1) != curr){
                if(i+1 < hamsters.size() && hamsters[i+1]!='H'){
                    curr = i+1;
                }
                res++;
            }
        }
        return res;
    }
};

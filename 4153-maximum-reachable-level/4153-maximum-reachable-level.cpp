class Solution {
public:
    int maxLevel(int x, int fastRate, int slowRate, int t) {
        if(x<70){
            while(x<70 && t>=fastRate){
                t=t-fastRate;
                x++;
            }
        }
        if(x>=70){
            while(x<100 && t>=slowRate){
                t=t-slowRate;
                x++;
            }
        }
        return x;
    }
};
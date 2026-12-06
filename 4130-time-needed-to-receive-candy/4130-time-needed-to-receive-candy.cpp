class Solution {
public:
    int candyDistribution(int numAdults, int numChildren) {
        int ans=0;
        numChildren++;
        while(numChildren>0){
            int a=min(numAdults,4);
            int b=min(numChildren,8);
            numAdults-=a;
            numChildren-=b;
            int extraAdults=4-a;
            int extraChildren=8-b;
            int giveChild=min(numChildren,extraAdults);
            numChildren-=giveChild;
            int giveAu=min(numAdults,extraChildren);
            numAdults-=giveAu;
            if(numChildren==0){
                return ans*5;
            }
            ans++;
        }
        return ans*5;
    }
};
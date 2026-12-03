class Solution {
public:
    bool isUgly(int n) {
        if(n==0) return false;
        while(n%2==0 && n>1)n/=2;
        while(n%3==0 && n>2)n/=3;
        while(n%5==0 && n>4)n/=5;
        return true ? n==1 : n!=1;
    }
};
class Solution {
  public:
    int myAtoi(string &s) {
        // code here
        int idx = 0, sign = 1;
        long res = 0;
        
        while(s[idx] == ' ') idx++ ;
        
        if(s[idx] == '-' || s[idx] == '+')
        {
            sign = (s[idx] == '-')?-1:1;
            idx++;
        }
        while(s[idx] >= '0' && s[idx] <='9')
        {
            res = res * 10 + (s[idx++] - '0');
            
            if(res*sign>INT_MAX) return INT_MAX;
            if(res*sign<INT_MIN) return INT_MIN;
        }
        return static_cast<int>(res*sign);
    }
};

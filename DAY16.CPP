class Solution {
  public:
    char nonRepeatingChar(string &s) {
        //  code here
        int arr[26]={0};
        for(int i = 0; i<s.size();i++)
        {
            arr[s[i]-'a']++;
        }
        for(int j = 0;j<s.size();j++)
        {
            if(arr[s[j]-'a']==1)
            {
                return s[j];
            }
        }
        return '$';
    }
};
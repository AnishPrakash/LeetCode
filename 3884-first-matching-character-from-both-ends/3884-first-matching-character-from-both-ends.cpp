class Solution {
public:
    int firstMatchingIndex(string s) {
        int n = s.length();
        int ans = -1;
        for(int i = 0; i<(n/2)+1; i++){
            if(s[i]==s[n-i-1]){
                ans = i;
                break;
            }
        }
        return ans;
    }
};
class Solution {
public:
    int firstMatchingIndex(string s) {
        int n = s.length();
        int st = 0;
        int count = -1;

        for(int i = 0; i<n; i++){
            if(s[i] == s[n - i- 1]){
                count = i;
                break;
            }
        }

        return count;
    }
};
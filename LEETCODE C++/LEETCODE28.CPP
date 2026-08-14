class Solution {
public:
    int strStr(string haystack, string needle) {
        int m = haystack.size();
        int n = needle.size();
        for(int left = 0 ; left <= m -n ; left++){
            if(haystack[left] == needle[0]){
                int j= 0 ;
                while(j < n && haystack[left + j ] == needle[j])
                j++;
            if(j == n){
                return left;
            }
            }
        }
        return -1;
    }
};
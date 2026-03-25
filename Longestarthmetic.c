int lengthOfLongestSubstring(char* s) { 
    int f[256]={0};
    int l=0; int r=0; 
    int m=0; 
    while(s[r]!='\0'){ 
        while(f[s[r]]==1){ 
            f[s[l]]--; 
            l++; 
        } 
        f[s[r]]++; 
        r++; 
        if((r-l)>m){
             m=r-l; 
            } 
        } 
        return m; 
    }
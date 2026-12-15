class Solution {
public:
    string minWindow(string s, string t) {
        int m = s.size();
        int n = t.size();
        vector<int>wincount(256 , 0);
        vector<int>tcount(256 , 0);

        for(int i = 0 ; i<n ; i++){
            tcount[t[i]]++;
        }
        int start = 0;
        int i = 0 , j = 0 ;
        int wchars = 0;
        int res = INT_MAX;
        while(j<m){
            wincount[s[j]]++;
            if(tcount[s[j]]!=0 && wincount[s[j]]<=tcount[s[j]]){
                wchars++;
            }
            while(wchars==n){
                if((j-i+1)<res) start = i , res = j-i+1;
                wincount[s[i]]--;
                if(tcount[s[i]]>0 && wincount[s[i]]<tcount[s[i]]){
                    wchars--;
                }
                i++;
            }
            j++;
        }
        return res==INT_MAX ? "" : s.substr(start , res);
        
    }
};
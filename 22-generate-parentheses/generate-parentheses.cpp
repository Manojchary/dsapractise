class Solution {
public:
    void genpar(vector<string>&res , int n , int idx  , int check , vector<char>&temp){
        if(idx==n ){
            if(check!=0) return ;
            string ans = "";
            for(int i = 0 ;i<n ;i++){
                ans+=temp[i];
            }
            res.push_back(ans);
            return ;
        }
        if(check>(n/2) || check<0 ) return ;
        temp[idx] = '(';
        genpar(res , n , idx+1 , check+1, temp);
        temp[idx] = ')';
        genpar(res , n , idx+1 ,check-1, temp);
        return ;
    }
    vector<string> generateParenthesis(int n) {
        vector<string>res;
        vector<char>temp(n*2);
        temp[0] = '(';
        temp[2*n-1] = ')';
        
        genpar(res , n*2 , 1 , 1 , temp);
        return res;
    }
};
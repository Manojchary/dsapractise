class Solution {
public:
    void genpar(vector<string>&res , int n , int idx  , int check , string temp){
        if(idx==n ){
            if(check==0) res.push_back(temp);
            return ;
        }
        if(check>(n/2) || check<0 ) return ;
        temp.push_back('(');
        genpar(res , n , idx+1 , check+1, temp);
        temp.pop_back(); 
        temp.push_back(')');
        genpar(res , n , idx+1 ,check-1, temp);
        
        return ;
    }
    vector<string> generateParenthesis(int n) {
        vector<string>res;
        string temp = "";
        
        
        genpar(res , n*2 , 0 , 0 , temp);
        return res;
    }
};
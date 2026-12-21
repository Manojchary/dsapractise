class Solution {
public:
    vector<int> asteroidCollision(vector<int>& arr) {
        vector<int> st;

        for(int a : arr){
            bool dis = false;// distroyed 
            if(!st.empty() && a<0 && st.back()>0){
                if(abs(a)<st.back()){
                    dis = true;
                }else if(abs(a)==st.back()){
                    dis = true;
                    st.pop_back();
                }else{
                    while(!st.empty() && st.back()>0 && st.back()<abs(a)){
                        st.pop_back();
                    }
                    if(!st.empty() && st.back()>abs(a)){
                        dis = true;
                    }else if(!st.empty() && st.back()==abs(a)) {
                        dis = true;
                        st.pop_back();
                    }
                }
            }
            if(!dis) st.push_back(a);
        }

        return st;
    }
};
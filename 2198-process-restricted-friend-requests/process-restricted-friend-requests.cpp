class Solution {
public:
    class dsu{
        public:
        vector<int>parent;
        vector<int>size;

        dsu(int n){
            parent.resize(n+1);
            size.resize(n+1 , 1);
            for(int i =0 ; i<=n ;i++){
                parent[i] = i;
            }
        }
        int findparent(int node){

            if(parent[node]==node) return node;

            return parent[node] = findparent(parent[node]);

        }
        void connect(int u , int v){
            int pv = findparent(v);
            int pu = findparent(u);
            if(pv==pu) return ;
            if(size[pv]>size[pu]){
                parent[pu] = pv;
                size[pv]+=size[pu];
            }else{
                parent[pv] = pu;
                size[pu]+=size[pv];
            }
        }

    };
    vector<bool> friendRequests(int n, vector<vector<int>>& restrictions, vector<vector<int>>& requests) {
        dsu d(n);
        vector<bool>res;
        for(auto rq : requests){
            int u = rq[0];
            int v = rq[1];
            int pu = d.findparent(u);
            int pv = d.findparent(v);

            if(pu==pv){
                res.push_back(true);
                continue;
            }
            bool valid = true;
            for(auto rst :restrictions){
                int x = rst[0];
                int y = rst[1];
                int px = d.findparent(x);
                int py = d.findparent(y);
                if(px==pu && py==pv || px==pv && py==pu){
                    valid = false;
                    break;
                }
            }
            if(valid){
                d.connect(u , v);
                res.push_back(true);
            }else{
                res.push_back(false);
            }

        }
        return res;
    }
};
class Solution {
public:
    struct DSU{
        vector<int> parent;
        vector<int> size;
        DSU(int n){
            size.resize(n,1);
            parent.resize(n,0);
            for(int i=0;i<n;i++)
                parent[i] = i;
        }
        int find(int x){
            if(parent[x]==x)
                return x;
            return parent[x] = find(parent[x]);
        }
        void merge(int x,int y){
            int px = find(x);
            int py = find(y);
            if (px == py) return;
            if(size[px]>size[py]){
                size[px] += size[py];
                parent[py] = px;
            }
            else{
                size[py] += size[px];
                parent[px] = py;
            }
        }
    };
    vector<bool> friendRequests(int n, vector<vector<int>>& restrictions, vector<vector<int>>& requests) {
        DSU dsu(n);
        vector<bool> ans;
        for(auto request:requests){
            int a = dsu.find(request[0]);
            int b = dsu.find(request[1]);
            bool ispossible = true;
            for(auto restriction:restrictions){
                int c = dsu.find(restriction[0]);
                int d = dsu.find(restriction[1]);
                if((a==c&&b==d)||(a==d&&b==c)){
                    ispossible = false;
                    break;
                }

            }
            if(ispossible)
                dsu.merge(a,b);
            ans.push_back(ispossible);
        }
        return ans;
    }
};
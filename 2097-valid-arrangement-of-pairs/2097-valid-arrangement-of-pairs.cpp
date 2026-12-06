class Solution {
public:
    vector<vector<int>> validArrangement(vector<vector<int>>& pairs) {
        unordered_map<int,vector<int>> g;
        unordered_map<int,int> deg;
        for(auto &v:pairs){
            g[v[0]].push_back(v[1]);
            deg[v[0]]++;
            deg[v[1]]--;
        }
        int st=pairs[0][0];
        for(auto &x:deg){
            if(x.second==1){
                st=x.first;
                break;
            }
        }
        vector<int> path;
        stack<int> s;
        s.push(st);
        while(!s.empty()){
            int u=s.top();
            if(!g[u].empty()){
                int v=g[u].back();
                g[u].pop_back();
                s.push(v);
            }
            else{
                path.push_back(u);
                s.pop();
            }
        }
        reverse(path.begin(),path.end());
        vector<vector<int>> res;
        for(int i=0;i+1<(int)path.size();i++){
            res.push_back({path[i],path[i+1]});
        }
        return res;
    }
};
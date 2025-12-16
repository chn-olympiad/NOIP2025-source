#include<bits/stdc++.h>
// note n
#define N ((int )8005)
#define INF ((int )1e9+7)
#define ll long long
using namespace std;
struct edge{
    int from;
    int to;
    int v;
};

struct node{
    int depth = 0;
    int son = 0;
    //int id;
    int from;
    vector<int>to;
} l[N];
ll dp[N][2]; // 0 for self-protect, 1 for up
ll dfs(int id){
    if(l[id].to.size() == 0){
        dp[id][0] = 1;
        dp[id][1] = 1;
        return 1;
    }
    for(int i = 0; i < l[id].to.size(); i++){
        dfs(l[id].to[i]);
    }
    int b = 0;

    ll ret = 0;
    ll sum = 0;
    for(int i = 0; i < l[id].to.size(); i++){
        if(dp[l[id].to[i]][1]+l[l[id].to[i]].depth*(dp[l[id].to[i]][0]) >= l[l[id].to[i]].depth*l[l[id].to[i]].son){
            b = 1;
            break;
        }
    }
    int mid = 0;
    if(!b){
        int m = INF;
        //int mid;
        for(int i = 0; i < l[id].to.size(); i++){
            if(l[l[id].to[i]].depth*l[l[id].to[i]].son-l[l[id].to[i]].depth*(dp[l[id].to[i]][0])-dp[l[id].to[i]][1] < m){
                m = dp[l[id].to[i]][1];
                mid = l[id].to[i];
            }
        }
        sum += dp[mid][1];
        ret = max(ret, dp[mid][0]);
        //continue;
    }
    int tid = 0;
    int m = 0;
    if(b){
        for(int i = 0; i < l[id].to.size(); i++){
            if(dp[l[id].to[i]][1]+l[l[id].to[i]].depth*(dp[l[id].to[i]][0]) >= l[l[id].to[i]].depth*l[l[id].to[i]].son && dp[l[id].to[i]][0]>m){
                tid = l[id].to[i];
                m = dp[l[id].to[i]][0];
            }
        }
        if(m){
            sum += dp[tid][1];
            ret = max(ret, dp[tid][0]);
        }
    }
    for(int i = 0; i < l[id].to.size(); i++){
            if(l[id].to[i] == mid||l[id].to[i] == tid){
                continue;
            }
        if(dp[l[id].to[i]][1] >= l[l[id].to[i]].depth*l[l[id].to[i]].son){
            sum += dp[l[id].to[i]][1];
            ret = max(ret, dp[l[id].to[i]][0]);
        }
    }
    for(int i = 0; i < l[id].to.size(); i++){
            if(l[id].to[i] == mid||l[id].to[i] == tid){
                continue;
            }
        if(dp[l[id].to[i]][1] < l[l[id].to[i]].depth*l[l[id].to[i]].son){
            ret += l[l[id].to[i]].son;
        }
    }
    dp[id][0] = ret+1;
    return dp[id][1] = sum+ret+1;
}
void nothing(){};
int main(){
    ios::sync_with_stdio(0);
    ifstream ifs;
    ifs.open("tree.in");
    ofstream ofs;
    ofs.open("tree.out");
    int T;
    //T=1?
    ifs >>T ;
    for(int i = 0; i< T; i++){
        int n, m;
        ifs >>n >>m;
        l[1].to.clear();
        l[1].son = 1;
        for(int j = 2; j <= n; j++){
            int x;
            ifs >>x;
            l[j].to.clear();
            l[j].son = 0;

            l[j].from = x;
            l[j].depth = l[x].depth + 1;
            l[x].to.push_back(j);
            int ptr = j;
            while(ptr!=1){
                l[ptr].son++;
                ptr = l[ptr].from;
            }
        }
        dfs(1);
        ofs << dfs(1) <<endl;
    }
    return 0;
}
//!noip@Nov29,2025:dream


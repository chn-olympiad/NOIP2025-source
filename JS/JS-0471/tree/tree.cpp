#include <bits/stdc++.h>
#define int long long
using namespace std;

const int N = 8005;

vector <int> son[N];
int a[N],t,n,lf[N],ans,m;//leaf point

void dfs(int u,int f){
    int cnt = 0,Min = 0;
    for(auto v : son[u]){
        if(v == f) continue;
        if(lf[v]){
            a[v] = cnt++;
            //cout<<v<<" : "<<a[v]<<endl;
            Min = max(Min,a[v]);
            continue;
        }
        dfs(v,u);
        Min = max(Min,a[v]);
    }
    a[u] = Min + 1;
}

signed main(){
    freopen("tree.in","r",stdin);
    freopen("tree.out","w",stdout);
    cin>>t;
    while(t--){
        for(int i=1;i<=n;i++)
            son[i].clear();
        for(int i=1;i<=n;i++)
            a[i] = lf[i] = 0;
        cin>>n>>m;
        for(int i=2,p;i<=n;i++){
            cin>>p;
            son[p].push_back(i);
            son[i].push_back(p);
        }
        for(int i=2;i<=n;i++)
            if(son[i].size() == 1)
                lf[i] = 1;
        //cout<<lf[3]<<endl;
        dfs(1,0);
        for(int i=1;i<=n;i++){
            if(lf[i]) ans += (a[i] == 0);
            else ans += (a[i] + 1);
        }
        //for(int i=1;i<=n;i++)
            //cout<<a[i]<<" ";
        //cout<<endl;
        cout<<ans<<endl;
        ans = 0;
    }
    return 0;
}

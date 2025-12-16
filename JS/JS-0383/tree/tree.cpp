#include <bits/stdc++.h>
using namespace std;
int t,n,m,p[8005],a[8005],h[50][50];
vector<int>e[8005];
long long s,an;
void dfs(int x){
    for(auto i:e[x]){
        dfs(i);
        for(int j=0;j<n;++j){
            if(h[i][j])h[x][j]=1;
        }
    }
    h[x][a[x]]=1;
    for(int j=0;j<n;++j){
        if(!h[x][j]){
            s+=j;
            return;
        }
    }
}
void qp(int x){
    if(x>n){
        for(int i=1;i<=n;++i){
            for(int j=0;j<n;++j){
                h[i][j]=0;
            }
        }
        s=0;dfs(1);
        an=max(an,s);
        return;
    }
    for(int i=0;i<n;++i){
        a[x]=i;
        qp(x+1);
    }
}
int main()
{
    freopen("tree.in","r",stdin);
    freopen("tree.out","w",stdout);
    cin>>t;
    while(t--){
        cin>>n>>m;an=0;
        for(int i=1;i<=n;++i)vector<int>().swap(e[i]);
        for(int i=2;i<=n;++i){
            cin>>p[i];
            e[p[i]].push_back(i);
        }
        qp(1);
        cout<<an<<endl;
    }
    return 0;
}

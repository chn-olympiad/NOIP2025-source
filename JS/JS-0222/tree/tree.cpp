#include <bits/stdc++.h>
#define int long long
int fa[1000010];
int qmi(int a,int b,int p){
    int res=1;
    while (b>0){
        if (b&1) res*=a,res%=p;
        a*=a;a%=p;
        b>>=1;
    }
    return res%p;
}
int findfa(int x){
    if (fa[x]==x) return x;
    else fa[x]=findfa(fa[x]);
}
using namespace std;
signed main(){
    freopen("tree.in","r",stdin);
    freopen("tree.out","w",stdout);
    ios::sync_with_stdio(0);
    cin.tie(0),cout.tie(0);
    int a,b,p;
    cin>>a>>b>>p;
    cout<<qmi(a,b,p)<<endl;
    int n,m,x,y,k;
    string opt;
    cin>>n>>m;
    for (int i=1;i<=n;i++) fa[i]=i;
    for (int i=1;i<=m;i++){
        cin>>x>>y;
        fa[y]=x;
    }
    for (int i=1;i<=n;i++){
        cout<<findfa(x)<<' ';
    }
    return 0;
}
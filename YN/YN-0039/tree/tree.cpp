#include <bits/stdc++.h>
#define maxn 8000
using namespace std;
int t,n,m,fa[maxn],w[maxn],b[maxn],ans;
void updata(int u){
    if(u==1){ w[u]++;return;}
    if(w[fa[u]]==w[u]+1){
        w[u]++;
        updata(fa[u]);
    }
    else w[u]++;
    return ;
}
void add(int u,int f){
    b[u]++,b[f]++;
    if(!w[f]){
        updata(f);
    }
    else if(w[f]&&f!=1){
        w[u]=w[f];
        updata(f);
    }
}
int main()
{
    ios::sync_with_stdio(false),cin.tie(0),cout.tie(0);
    freopen("tree.in","r",stdin);
    freopen("tree.out","w",stdout);
    cin>>t;
    while(t--){
        ans=0;
        memset(fa,0,sizeof(fa));
        memset(b,0,sizeof(b));
        memset(w,0,sizeof(w));
        cin>>n>>m;
        if(m==2){
            for(int i=2;i<=n;i++){
                cin>>fa[i];
                b[i]++;
                b[fa[i]]++;
            }
            if(b[1]==n-1){cout<<n+1<<"\n";continue;}
            int k=0,p=0;
            for(int i=2;i<=n;i++){
                if(b[i]!=1) ans+=b[i]+1;
                if(b[i]>p) p=b[i];
            }
            cout<<ans+p+1<<"\n";
            continue;
        }
        for(int i=2;i<=n;i++){
            cin>>fa[i];
            add(i,fa[i]);
        }
        for(int i=1;i<=n;i++){
            if(w[i]&&b[i]>1) ans+=w[i]+1;
            else if(!w[i]) ans++;
        }
        cout<<ans<<"\n";
    }
    return 0;
}

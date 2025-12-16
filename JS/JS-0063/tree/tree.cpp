#include<bits/stdc++.h>
using namespace std;
const int N=8005;
int t;
int fa[N];
int son[N];
int deep[N];
int n,m;
int f[N][N];
int ans[N][N];
bool vis[N];
void sot(int p){
    if(fa[p]==p)return;
    son[fa[p]]++;
    sot(fa[p]);
}
int main(){
    freopen("tree.in","r",stdin);
    freopen("tree.out","w",stdout);
    cin>>t;
    while(t--){
        memset(f,0,sizeof f);
        memset(fa,0,sizeof fa);
        memset(son,0,sizeof son);
        memset(ans,0,sizeof ans);
        memset(vis,0,sizeof vis);
        memset(deep,0,sizeof deep);
        cin>>n>>m;
        fa[1]=1;
        for(int i=2;i<=n;i++){
            cin>>fa[i];
            sot(i);
        }
        deep[1]=0;
        int maxd=0;
        for(int i=2;i<=n;i++){
            deep[i]=deep[fa[i]+1];
            maxd=max(maxd,deep[i]);
            f[i][0]=1;
        }
        if(m==2){
            int ans=0;
            int res=0;
            for(int i=2;i<=n;i++){
                if(son[i]!=0){
                    ans+=son[i]+1;
                    res=max(son[i]+1,res);
                }
            }
            for(int i=2;i<=n;i++){
                if(fa[i]==1)ans++;
            }
            ans+=res+1;
            cout<<ans<<endl;
            continue;
        }
    }
}

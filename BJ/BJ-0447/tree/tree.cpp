#include<bits/stdc++.h>
using namespace std;
int f[8005],d[8005],c[8005];
int y[8005][8005];
int ans;
void solve(){
    int n,m;
    scanf("%d%d",&n,&m);
    for(int i=2;i<=n;i++){
        cin>>f[i];
        d[i]=d[f[i]]+1;
        y[i][0]=0;
        y[f[i]][++y[f[i]][0]]=i;
        c[i]=1;
    }
    ans=0;
    if(m<=2){
        ans=n;
        int t=0;
        for(int i=1;i<=n;i++) if(d[i]==1&&y[i][0]>0) ans++;
        for(int i=1;i<=n;i++) if(d[i]==1&&y[i][0]>y[t][0]) t=i;
        ans+=y[t][0]+1;
    }
    for(int i=n;i>=2;i--) c[f[i]]+=c[i];
    printf("%d\n",ans);
}
int main(){
    freopen("tree.in","r",stdin);
    freopen("tree.out","w",stdout);
    int t;
    scanf("%d",&t);
    while(t--) solve();
    return 0;
}

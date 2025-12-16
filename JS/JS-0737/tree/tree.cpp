#include<bits/stdc++.h>
using namespace std;
bool f[8005];
int fa[8005],w[8005],ff[8005];
int main(){
    ios::sync_with_stdio(0),cin.tie(0);
    freopen("tree.in","r",stdin);
    freopen("tree.out","w",stdout);
    int t,n,m;
    cin>>t;
    while(t--){
        cin>>n>>m;
        for(int i=1;i<=n;i++){
            f[i]=0;
            ff[i]=0;
            w[i]=0;
        }
        fa[1]=1;
        for(int i=2;i<=n;i++){
            cin>>fa[i];
            f[fa[i]]=1;
        }
        for(int i=n;i>1;i--){
            if(f[i]==0){
                w[i]=ff[fa[i]];
                ff[fa[i]]++;
                w[fa[i]]=max(w[fa[i]],w[i]+1);
            }
            else w[fa[i]]=max(w[fa[i]],w[i]+1);
        }
//        for(int i=1;i<=n;i++) cout<<w[i]<<' ';
        long long ans=0;
        for(int i=1;i<=n;i++){
            if(f[i]==1) ans+=1ll*w[i]+1;
            else if(w[i]==0) ans++;
        }
        cout<<ans<<'\n';
    }
    return 0;
}
//tree

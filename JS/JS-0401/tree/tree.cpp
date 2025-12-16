#include<bits/stdc++.h>
using namespace std;
int fa[8005],v[8005],mp[8005];
void init(){
    for(int i=1;i<=8000;i++)fa[i]=i;
    memset(mp,0,sizeof(mp));
    memset(v,0,sizeof(v));
}
int main(){
    freopen("tree.in","r",stdin);
    freopen("tree.out","w",stdout);
    int t;
    cin>>t;
    while(t--){
        init();
        int n,m;
        cin>>n>>m;
        for(int i=2;i<=n;i++){
            cin>>fa[i];
            mp[fa[i]]=1;
        }
        int ans=0;
        for(int i=1;i<=n;i++){
            if(!mp[i]){
                v[i]=v[fa[i]];
                if(v[i]==0)ans++;
                v[fa[i]]++;
            }
        }
        for(int i=n;i>=2;i--){
            if(mp[i]){
                v[fa[i]]=max(v[fa[i]],v[i]+1);
            }
        }
        for(int i=1;i<=n;i++){
            if(mp[i])ans+=v[i]+1;
        }
        cout<<ans<<endl;
    }
    return 0;
}

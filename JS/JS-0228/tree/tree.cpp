#include<bits/stdc++.h>
using namespace std;
int p[8005],used[8005],cnt[8005];
int main(){
    freopen("tree.in","r",stdin);
    freopen("tree.out","w",stdout);
    int t;cin>>t;
    while(t--){
        int n;
        cin>>n;
        int ans=n*3;
    memset(used,0,sizeof used);memset(cnt,0,sizeof cnt);
        for(int i=2;i<=n;i++){cin>>p[i];used[p[i]]=1;}
        for(int i=1;i<=n;i++){
            if(used[i]==0)cnt[p[i]]++;
        }
        for(int i=1;i<=n;i++){
            ans-=(cnt[i]*2+1);
        }
        cout<<ans<<'\n';
    }
}

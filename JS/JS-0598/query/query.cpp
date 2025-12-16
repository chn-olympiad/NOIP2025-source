#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
ll T,n,m,f[8005][8005],ans,maxn;
vector<int> a[8005];
int main(){
    freopen("tree.in","r",stdin);
    freopen("tree.out","w",stdout);
    ios_base::sync_with_stdio(0),cin.tie(0),cout.tie(0);
    cin>>T;
    while(T--){
        cin>>n>>m;
        for(int i=1;i<=n;i++) a[i].clear();
        for(int i=2;i<=n;i++){
            int x;
            cin>>x;
            a[i].push_back(x);
            a[x].push_back(i);
        }
        if(m==1) cout<<n+1<<endl;
        maxn=0;ans=0;
        if(m==2){
            for(int i=0;i<a[1].size();i++){
                ans+=a[a[1][i]].size()+(a[a[1][i]].size()!=0);
                maxn=max(maxn,ll(a[a[1][i]].size()));
            }
            ans+=maxn;
            cout<<ans<<endl;
        }
    }
    return 0;
}

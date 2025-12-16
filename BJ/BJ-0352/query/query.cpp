#include<bits/stdc++.h>
#define int long long
using namespace std;
int n,a[50005],b[50005],q,L,R;
signed main(){
    freopen("query.in","r",stdin);
    freopen("query.out","w",stdout);
    ios::sync_with_stdio(false);
    cin.tie(0),cout.tie(0);
    cin>>n;
    for(int i=1;i<=n;i++)cin>>a[i],a[i]+=a[i-1];
    cin>>q;
    while(q--){
        cin>>L>>R;
        for(int i=1;i<=n;i++)b[i]=-1e18;
        for(int i=1;i<=n;i++){
            int maxx=-1e18;
            for(int j=max(i-R+1,1ll);j<=i;j++){
                if(j<=i-L+1)maxx=max(maxx,a[i]-a[j-1]);
                b[j]=max(b[j],maxx);
            }
        }
        unsigned long long ans=0;
        for(int i=1;i<=n;i++){
            ans^=(unsigned long long)(i)*(unsigned long long)(b[i]);
        }
        cout<<ans<<"\n";
    }
    return 0;
}

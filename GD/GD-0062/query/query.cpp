#include<bits/stdc++.h>
#define int long long
using namespace std;
int n,q,a[100005],b[100005],ans[100005];
signed main(){
    freopen("query.in","r",stdin);
    freopen("query.out","w",stdout);
    ios::sync_with_stdio(false);
    cin.tie(0);
    cout.tie(0);
    cin>>n;
    for(int i=1;i<=n;i++)cin>>a[i],a[i]+=a[i-1];
    cin>>q;
    while(q--){
        int l,r;
        cin>>l>>r;
        for(int i=1;i<=n;i++)ans[i]=-1e16;
        for(int i=l;i<=n;i++){
            for(int j=max(0ll,i-r);j<=i-l;j++){
                b[j]=a[i]-a[j];//j+1,i
            }
            for(int j=max(i-r+1,1ll),mx=b[max(i-r,0ll)];j<=i;j++){
                ans[j]=max(ans[j],mx);
                if(j<=i-l)mx=max(mx,b[j]);
            }
        }
        unsigned long long res=0;
        for(int i=1;i<=n;i++){
            ans[i]=(unsigned long long)ans[i];
            res^=((unsigned long long)i*ans[i]);
        }
        cout<<res<<'\n';
    }
}
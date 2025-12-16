#include<bits/stdc++.h>
#define ll long long
#define N 50086
using namespace std;
const unsigned long long MOD=(1<<64)-1;
int n,L,R,q;
ll a[N];
ll ans;
int main(){
    freopen("query.in","r",stdin);
    freopen("query.out","w",stdout);
    // cout<<MOD<<endl;
    cin>>n;
    for(int i=1;i<=n;i++) cin>>a[i],a[i]+=a[i-1];
    cin>>q;
    while(q--){
        ll k=-6e9;
        ans=0;
        cin>>L>>R;
        int l,r;
        for(int i=1;i<=n;i++){
            l=(i-R+1<=0?1:i-R+1);
            r=(i+R-1>n?n:i+R-1);
            for(int j=1;j<=i;j++){
                for(int p=j+L-1;p<=n && p-j+1<=R;p++) if(i<=p) k=max(k,a[p]-a[j-1]);
            }
        }
        for(int i=1;i<=n;i++) ans=ans^((i*k)%MOD);
        cout<<ans<<endl;
    }
    return 0;
}
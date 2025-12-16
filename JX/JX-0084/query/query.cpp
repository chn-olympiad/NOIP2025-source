#include<bits/stdc++.h>
#define int long long
#define ull unsigned long long
using namespace std;
const int N=1e5+25;
const int inf=4e18;
int q,n,a[N],s[N];
inline int scan(int x,int L,int R){
    int mx=-inf;
    for(int len=L;len<=R;len++){
        for(int l=x-len+1;l<=x;l++){
            int r=l+len-1;
            if(l<1)continue;
            if(r>n)break;
            mx=max(s[r]-s[l-1],mx);
        }
    }
    return mx;
}
signed main(){
    freopen("query.in","r",stdin);
    freopen("query.out","w",stdout);
    ios::sync_with_stdio(0);
    cin.tie(0),cout.tie(0);
    cin>>n;
    for(int i=1;i<=n;i++)cin>>a[i],s[i]=a[i]+s[i-1];
    cin>>q;int l,r;
    while(q--){
        cin>>l>>r;
        ull ans=0;
        for(int i=1;i<=n;i++)
            ans^=(i*scan(i,l,r));
        cout<<ans<<'\n';
    }
}
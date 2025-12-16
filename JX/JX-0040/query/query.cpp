#include<iostream>

using namespace std;
const int N=5e4+5;
typedef unsigned long long ull;
typedef long long ll;
ll n,q,a[N],sum[N];
ll maxl[N][17],maxr[N][17];
int Log2[N];

void solve1(int l,int r){
    ull ans=0,tmp=0;
    for (int i=1;i<=n;i++){
        ll k=-1e18;
        for (int len=l;len<=r;len++)
            for (int j=max(1,i-len+1);j+len-1<=n&&j<=i;j++)
                k=max(sum[j+len-1]-sum[j-1],k);
        ans^=(tmp+i*k);
    }
    cout<<ans<<"\n";
}
int main(){
    freopen("query.in","r",stdin);
    freopen("query.out","w",stdout);
    ios::sync_with_stdio(0);
    cin.tie(0);
    cout.tie(0);
    cin>>n;
    for (int i=2;i<=n;i++) Log2[i]=Log2[i>>1]+1;
    for (int i=1;i<=n;i++)
        cin>>a[i],sum[i]=sum[i-1]+a[i];
    cin>>q;
    for (int i=1,l,r;i<=q;i++){
        cin>>l>>r;
        solve1(l,r);
    }
    return 0;
}

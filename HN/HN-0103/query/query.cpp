#include<bits/stdc++.h>
#define ull unsigned long long
#define ll long long
using namespace std;
const ll N=5*1e4+10,inf=0x3f3f3f3f3f3f3f3f;
ll n,q,a[N],L,R,mmax;
ull ans;
ull solve(int x){
    ll res=-inf;
    for(int i=L;i<=R;i++){
        ll sum=0;
        for(int j=max(x-i+1,1);j<=max(x-i+1,1)+i-1;j++){
            sum+=a[j];
        }
        res=max(res,sum);
        for(int l=max(x-i+1,1)+1;l<=x;l++){
            int r=l+i-1;
            if(r>n)break;
            sum+=-a[l-1]+a[r];
            res=max(res,sum);
        }
    }
    return res;
}
int main(){
    freopen("query.in","r",stdin);
    freopen("query.out","w",stdout);
    ios::sync_with_stdio(0);
    cin.tie(0);cout.tie(0);
    cin>>n;
    for(int i=1;i<=n;i++){
        cin>>a[i];
    }
    cin>>q;
    for(int i=1;i<=q;i++){
        cin>>L>>R;
        ans=0;
        for(int j=1;j<=n;j++){
            ans^=j*solve(j);
        }
        cout<<ans<<endl;
    }
    return 0;
}
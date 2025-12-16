#include<bits/stdc++.h>
#define ull unsigned long long
#define int long long
using namespace std;
ull qpow(ull a,ull b){
    ull ans=0;
    while(b){
        if(b%2) ans=ans*a;
        a=a*a;
        b/=2;
    }
    return ans;
}
const ull p=qpow(2,64);
int n,a[1001],b[1001],c[1001],q,l,r;
ull ans;
signed main(){
    freopen("query.in","r",stdin);
    freopen("query.out","w",stdout);
    ios::sync_with_stdio(0);
    cin.tie(0);
    cout.tie(0);
    memset(c,-0x3f,sizeof c);
    cin>>n;
    for(int i=1;i<=n;i++) cin>>a[i],b[i]=b[i-1]+a[i];
    cin>>q>>l>>r;
    for(int i=1;i<=n;i++){
        for(int j=l;j<=r;j++){
            if(i+j-1>n) continue;
            int cnt=b[i+j-1]-b[i-1];
            for(int k=i;k<=i+j-1;k++) c[k]=max(1ll*c[k],cnt);
        }
    }
    for(int i=1;i<=n;i++){
        if(i*c[i]<0){
            c[i]=-c[i];
            ans=ans^(p-i*c[i]);
        }
        else ans=ans^(i*c[i]);
    }
    cout<<ans;
}

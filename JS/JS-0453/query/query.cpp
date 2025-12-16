#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
const int maxl=5e4+10;
const __int128 yi=1;
const __int128 mod=(yi<<64);
void print(__int128 x){
    if(x<0){
        putchar('-');
        x=-x;
    }
    if(x>=10)print(x/10);
    putchar(x%10+'0');
}
ll n,q,ml,mr,a[maxl],L[maxl],R[maxl],sum[maxl],ans[maxl],lg[maxl],st[maxl][20];
ll query(ll x, ll y){
    ll len=lg[y-x+1];
    return max(st[x][len],st[y-(1<<len)+1][len]);
}
int main(){
    freopen("query.in","r",stdin);
    freopen("query.out","w",stdout);
    cin>>n;
    for(int i=1;i<=n;i++)cin>>a[i];
    for(int i=1;i<=n;i++)sum[i]=sum[i-1]+a[i],st[i][0]=sum[i];
    for(int i=2;i<=n;i++)lg[i]=lg[i/2]+1;
    cin>>q;
    ml=maxl;
    for(int i=1;i<=q;i++){
        cin>>L[i]>>R[i];
        ml=min(ml,L[i]);
        mr=max(mr,R[i]);
    }
    for(int i=1;i<=20;i++){
        for(int j=1;j+(1<<i)-1<=n;j++){
            st[j][i]=max(st[j][i-1],st[j+(1<<i-1)][i-1]);
        }
    }
    for(int i=1;i<=q;i++){
        __int128 tt=0;
        for(int j=1;j<=n;j++)ans[j]=-1e18;
        for(int j=1;j<=n;j++){
            //cout<<j<<" "<<j+L[i]-1<<" "<<j+R[i]-1<<'\n';
            if(j+L[i]-1>n)continue;
            for(ll k=j;k<=j+R[i]-1&&k<=n;k++){
                ans[k]=max(ans[k],query(max(j+L[i]-1,k),min(j+R[i]-1,n))-sum[j-1]);
                //cout<<k<<" "<<ans[k]<<"\n";
            }

        }
        __int128 tmp=1;
        for(int j=1;j<=n;j++)tt^=(tmp*j*ans[j]%mod+mod)%mod;
        print(tt);
        cout<<'\n';
    }
    return 0;
}

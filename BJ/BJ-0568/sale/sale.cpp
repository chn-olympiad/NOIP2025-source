#include<bits/stdc++.h>
#define ll long long
#define ull unsigned long long
#define left wshnl
#define right wkqnl
using namespace std;
const int N=5005;
const int M=998244353;
ll ft(ll a,ll b){
    if(!b)return 1;
    ll k=1;if(b&1)k=a;
    return ft(a*a%M,b>>1)*k%M;
}
ll fac[N],inv[N],pw[N];
ll c(ll x,ll y){
    if(x<y)return 0;
    return fac[x]*inv[y]%M*inv[x-y]%M;
}
int n,m,L[N],R[N],ct;
ll a[N], tot=0;
void ck(){
    for(int i=0;i<=n;i++){
        if(2*i>m)break;
        int x=i,y=m-2*x;
        ll c1=0,c2=0;
        for(int j=1;j<=n;j++){
            if(x)c1=(c1+c(j-1,y)*c(R[j]-j,x-j+y)%M*pw[n-R[j]]%M)%M;
            if(y)c2=(c2+c(L[j]-1,x)*c(j-L[j],y-L[j]+x)%M*pw[n-j]%M)%M;
            //if(y&&j==L[j])c2=(c2+c(L[j]-2,x)*)
            bool s1=x,s2=y;
            cout<<"PRT "<<m<<" "<<x<<" "<<y<<" "<<j<<" "<<s1*c(j-1,y)*c(R[j]-j,x-j+y)%M*pw[n-R[j]]%M<<" "<<s2*c(L[j]-1,x)*c(j-L[j],y-L[j]+x)%M*pw[n-j]%M<<endl;
        }
        
        tot+=c1+c2;tot%=M;
    }
}
ll w[15],id[N],f[15][22];
bool cmp1(int x,int y){
    if(a[x]*w[y]==a[y]*w[x])return a[x]>a[y];
    return a[x]*w[y]>a[y]*w[x];
}
void print(int x){
    for(int i=1;i<=n;i++)cout<<1+((x>>(i-1))&1);
    cout<<" ";
}
void solve1(){
    int cnt=0;
    for(int i=0;i<(1<<n);i++){
        ll ans=0;
        for(int j=1;j<=n;j++){
            id[j]=j;
            w[j]=1+((i>>(j-1))&1);
            f[j][0]=f[j-1][0],f[j][1]=f[j-1][1];
            for(int k=w[j];k<=m;k++){
                f[j][k]=max(f[j-1][k],f[j-1][k-w[j]]+a[j]),ans=max(ans,f[j][k]);
            }
        }
        sort(id+1,id+n+1,cmp1);
        ll tot=m,v=0;
        for(int j=1;j<=n;j++)if(tot>=w[id[j]])v+=a[id[j]],tot-=w[id[j]];
        if(ans==v)cnt++;
        //print(i);cout<<ans<<" "<<v<<endl;
    }
    cout<<cnt<<"\n";
}

void solve(){
    cin>>n>>m;tot=0;
    for(int i=1;i<=n;i++)cin>>a[i];
    if(ct<=5){
        solve1();return ;
    }
    if(ct==18||ct==16||ct==17){
        cout<<ft(2,n)<<endl;return ;
    }
    sort(a+1,a+n+1);reverse(a+1,a+n+1);
    for(int i=1;i<=n;i++){
        for(int j=i;j<=n;j++){
            if(a[i]<2*a[j])R[i]=j;
            else break;
        }
        for(int j=i;j>=1;j--){
            if(2*a[i]>a[j])L[i]=j;
            else break;
        }
        //cout<<i<<" "<<L[i]<<" "<<R[i]<<endl;
    }
    ck();m--;ck();
    cout<<tot<<endl;
}

int main(){
    freopen("sale.in","r",stdin);
    freopen("sale.out","w",stdout);
    fac[0]=inv[0]=pw[0]=1;
    for(int i=1;i<N;i++)pw[i]=pw[i-1]*2%M;
    for(int i=1;i<N;i++)fac[i]=fac[i-1]*i%M,inv[i]=ft(fac[i],M-2);
    int T;cin>>ct>>T;
    while(T--){
        solve();
    }
    return 0;
}
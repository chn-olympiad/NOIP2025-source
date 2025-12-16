#include<bits/stdc++.h>
#define int long long
using namespace std;
const int mo=998244353;
const int N=5e3+5;
int n,m;
int fac[N],inv[N],a[N],l[N],r[N],pw[N],bin[N];
int fp(int x,int y){
    int res=1;
    for(;y;y>>=1,x=x*x%mo){
        if(y&1){
            res=res*x%mo;
        }
    }
    return res;
}
int C(int n,int m){
    if(n<m) return 0;
    return fac[n]*inv[m]%mo*inv[n-m]%mo;
}
void solve(){
    cin>>n>>m;
    for(int i=1;i<=n;i++){
        cin>>a[i];
    }
    for(int i=0;i<=n+1;i++) l[i]=r[i]=0;
    sort(a+1,a+n+1,greater<>());
    l[0]=r[0]=1;
    l[n+1]=r[n+1]=n;
    int j=1;
    for(int i=1;i<=n;i++){
        while(j<=n&&a[j]==a[i]) j++;
        bin[i]=j-i-1;
        if(a[j]*2>a[i]) l[i]=j;
        else l[i]=n+1;
        int lx=l[i],rx=n,ans=l[i];
        while(lx<=rx){
            int mid=(lx+rx)>>1;
            if(a[mid]*2>a[i]){
                ans=mid;
                lx=mid+1;
            }else{
                rx=mid-1;
            }
        }
        r[i]=ans;
        // cout<<i<<" "<<a[i]<<" "<<l[i]<<" "<<r[i]<<"\n";
    }
    int ans=0;
    for(int i=1;i<=n;i++){
        if(i-1>=m-1) continue;
        // cout<<l[2]<<"***\n";
        if(l[i]>n) continue;
        if((r[i]-l[i]+1+2*(i-1)+bin[i])<(m-1)) continue;
        int k=r[i]+1;
        for(int j=r[i];j>=l[i];j--){
            while(k<=n&&a[j]+a[k]>=a[i]) k++;
            if(j-2+(i-1)<m-2) continue;
            int tmp=0;
//            if(2*(i-1)>=m-2) tmp=C(i-1,m-2-(i-1));
            ans+=(pw[n-k+1])*C(i-1+bin[i]+j-l[i],m-(i-1)-2)%mo;
            ans%=mo;
        }
    }
    cout<<(pw[n]-ans+mo)%mo<<"\n";
}
signed main(){
    freopen("sale.in","r",stdin);
    freopen("sale.out","w",stdout);
    ios::sync_with_stdio(false);
    cin.tie(0);
    fac[0]=inv[0]=pw[0]=1;
    for(int i=1;i<N;i++){
        pw[i]=pw[i-1]*2%mo;
        fac[i]=fac[i-1]*i%mo;
        inv[i]=fp(fac[i],mo-2);
    }
    int C,T;
    cin>>C>>T;
    while(T--){
        solve();
    }
}
/*
NOIP RP++
Happy Birthday to Myself
*/
/*
5 5
286409161 376385518 348069118 752771036 262517828
*/
#include<bits/stdc++.h>
using namespace std;
#define rep(i,a,b) for(int i=(a);i<=(b);i++)
#define per(i,a,b) for(int i=(a);i>=(b);i--)
#define a(a,b) (((a)+(b))%Mod)
#define s(a,b) ((((a)-(b))%Mod+Mod)%Mod)
#define m(a,b) ((a)*(b)%Mod)
#define vi vector<int>
#define pb emplace_back
#define pii pair<int,int>
#define fi first
#define se second
#define endl '\n'
#define FLG cerr<<"GOOD"<<endl
#define tomin(a,b) (a=min(a,b))
#define tomax(a,b) (a=max(a,b))
#define int long long
int rd(){
    #define gc getchar
    int x=0,ch=gc(),f=1;
    while(!isdigit(ch)){
        if(ch=='-') f=-1;
        ch=gc();
    }
    while(isdigit(ch)){
        x=(x<<3)+(x<<1)+(ch^48);
        ch=gc();
    }
    return x*f;
}
const int Mod=998244353,N=5e3+5;
int a[N],c[N][N];
int n,m;
int ksm(int a,int b){
    int res=1;
    while(b){
        if(b&1) res=m(res,a);
        a=m(a,a);
        b>>=1;
    }
    return res;
}
void solve(){
    n=rd(),m=rd();
    int ans=ksm(2,n);
    rep(i,1,n) cin>>a[i];
    sort(a+1,a+1+n,greater<int>());
    rep(s,0,m){
        rep(k,(s+2)/2,min(n,s+1)){
            if(k-1<s-k+1) continue;
            int i=lower_bound(a+1,a+1+n,a[k]/2,greater<int>())-a-1;
            // cerr<<a[k]<<" "<<i<<endl;
            if(i==k) continue;
                FLG;
            int j=upper_bound(a+1,a+1+n,a[k]-a[i],greater<int>())-a;
            // cerr<<j<<endl;
            if(m-s-2>=i-k-1){
                // FLG;
                ans=s(ans,m(m(c[k-1][s-k+1],c[m-s-2][i-k-1]),n-j+1));
            }
        }
    }
    cout<<ans<<endl;
}
signed main(){
    freopen("sale.in","r",stdin);
    freopen("sale.out","w",stdout);
    int f=rd(),t=rd();
    c[0][0]=1;
    rep(i,1,5000) c[0][i]=c[i][0]=1;
    rep(i,1,5000){
        rep(j,1,i){
            c[i][j]=a(c[i-1][j],c[i-1][j-1]);
        }
    }
    while(t--){
        solve();
    }
    return 0;
}
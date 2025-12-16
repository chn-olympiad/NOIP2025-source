#include<bits/stdc++.h>
#define re return
#define rep(i,n) for(int i=0;i<n;i++)
#define forn(i,a,n) for(int i=a;i<n;i++)
#define ll long long
#define int long long
#define sz(s) (int)(s.size())
#define vi vector<int>
#define pb push_back
using namespace std;
const int mod=998244353;
int q_p(int x,int y){
    x%=mod;
    int res=1;
    while(y){
        if(y&1){
            res=res*x%mod;
        }
        y>>=1;
        x=x*x%mod;
    }
    re res;
}
int n,m;
int a[5010];
int p2[5010];
int c[5010][5010];
signed main(){
    ios::sync_with_stdio(0);
    cin.tie(0);
    cout.tie(0);
    freopen("sale.in","r",stdin);
    freopen("sale.out","w",stdout);
    p2[0]=1;
    forn(i,1,5010)
    p2[i]=p2[i-1]*2%mod;
    rep(i,5010)c[i][0]=1;
    forn(i,1,5010){
        forn(j,1,5010){
            c[i][j]=(c[i-1][j-1]+c[i-1][j])%mod;
        }
    }
    int cc,t;
    cin>>cc>>t;
    while(t--){
        cin>>n>>m;
        rep(i,n)
        cin>>a[i];
        sort(a,a+n);
        reverse(a,a+n);
        int ans=0;
        rep(i,n){
            int k=n;
            forn(j,i+1,n){
                if(a[j]*2<=a[i])continue;
                int aa=i,b=j-i-1;
                int nm=m-2-aa;
                if(nm<0||nm>aa+b)continue;
                int now=c[aa+b][m-2-aa];
                while(k-1>=j&&a[k-1]+a[j]<a[i])k--;
                if(a[j]>=a[i])continue;
                ans+=now*p2[n-k];
                ans%=mod;
            }
        }
        ans=p2[n]-ans;
        ans%=mod;
        ans+=mod;
        ans%=mod;
        cout<<ans<<"\n";
    }
    re 0;
}
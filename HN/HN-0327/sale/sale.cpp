#include<bits/stdc++.h>
#define int long long
using namespace std;
const int mod=998244353;
const int N=5e3+5;
int C,T;
int n,m;
int ans;
int a[N];
int c[N][N],p[N];
void invi(){
    p[0]=c[0][0]=1;
    for(int i=1;i<N-3;i++){
        c[i][0]=1;
        p[i]=p[i-1]*2%mod;
        for(int j=1;j<=i;j++) c[i][j]=(c[i-1][j-1]+c[i-1][j])%mod;
    }
}
struct node{
    int a,x;
}st[N];
bool cmp(node a,node b){
    if(a.a==b.a) return a.x<b.x;
    return a.a>b.a;
}
void solve2(){
    sort(st+1,st+n+1,cmp);
    int mi=1;
    while(st[mi+1].a*2>st[1].a||(st[mi+1].a*2==st[1].a&&st[mi+1].x<st[1].x)) mi++;
    cout<<(p[n]-p[n-mi]*(p[mi-1]-1)%mod+mod)%mod<<"\n";
}
void solve(){
    cin>>n>>m;
    ans=0;
    for(int i=1;i<=n;i++) cin>>st[i].a;
    for(int i=1;i<=n;i++) st[i].x=i;
    if(m==2){
        solve2();
    }else{
        cout<<p[n]<<"\n";
    }
}
signed main(){
    freopen("sale.in","r",stdin);
    freopen("sale.out","w",stdout);
    ios::sync_with_stdio(0);
    cin.tie(0);
    cout.tie(0);
    invi();
    cin>>C>>T;
    while(T--) solve();
}

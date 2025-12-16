#include<bits/stdc++.h>
#define int long long
using namespace std;
const int N=3010;
int n,q,tot,a[N],sum[N],b[N],num[N][N];
int c[N];
__int128 mod=1,ans,A,B;
int st[13][N];
void pre(){
    for(int i=1;i<=tot;i++) st[0][i]=b[i];
    for(int i=1;i<=12;i++)
        for(int j=1;j+(1<<i)-1<=tot;j++)
            st[i][j]=max(st[i-1][j],st[i-1][j+(1<<(i-1))]);
    return;
}
int ask(int l,int r){
    int w=0,len=1,dis=(r-l+1);
    while(dis>len*2) w++,len*=2;
    return max(st[w][l],st[w][r-(1<<w)+1]);
}
void out(){
    if(ans<0) ans=ans+mod;
    int cnt=0;
    if(ans==0){
        cout<<"0\n";
        return;
    }
    while(ans){
        c[++cnt]=ans%10;
        ans/=10;
    }
    for(int i=cnt;i>=1;i--) cout<<c[i];
    cout<<"\n";
    return;
}
signed main(){
    ios::sync_with_stdio(false);
    cin.tie(0);cout.tie(0);
    freopen("query.in","r",stdin);
    freopen("query.out","w",stdout);
    cin>>n;
    for(int i=1;i<=64;i++) mod=mod*2;
    for(int i=1;i<=n;i++) cin>>a[i],sum[i]=sum[i-1]+a[i];
    for(int i=1;i<=n;i++){
        tot=0;
        for(int j=1;j+i-1<=n;j++) 
            b[++tot]=sum[j+i-1]-sum[j-1];
        pre();
        for(int j=1;j<=n;j++) num[i][j]=ask(max(1ll,j-i+1),min(j,tot));
    }
    cin>>q;
    while(q--){
        int l,r;
        cin>>l>>r;
        ans=0;
        for(int i=1;i<=n;i++){
            int mx=LLONG_MIN;
            for(int j=l;j<=r;j++) mx=max(mx,num[j][i]);
            A=mx*i%mod;
            ans=ans^A;
        }
        out();
    }
    return 0;
}
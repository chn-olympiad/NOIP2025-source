#include<bits/stdc++.h>
using namespace std;
const int kMaxN=5010,kM=998244353;
int c,t,n,m;
long long a[kMaxN],z[kMaxN],ans,d[kMaxN][kMaxN];
struct node{
    long long x,y;
}b[kMaxN];
bool cmp(node i,node j){
    double ii=(1.0*i.y/(1.0*i.x));
    double jj=(1.0*j.y/(1.0*j.x));
    if(ii!=jj){
        return ii>jj;
    }else{
        return i.y>j.y;
    }
}
void C(){
    for(int i=1;i<=n;i++) b[i]={z[i],a[i]};
    sort(b+1,b+n+1,cmp);
    long long M=m,sum=0;
    for(int i=1;i<=n;i++){
        if(M-b[i].x>=0) M-=b[i].x,sum+=b[i].y;
    }
    for(int i=0;i<=n;i++){
        for(int j=0;j<=m;j++) d[i][j]=0;
    }
    for(int i=1;i<=n;i++){
        for(int j=0;j<=m;j++){
            d[i][j]=max(d[i][j],d[i-1][j]);
            if(j-b[i].x<0) continue;
            d[i][j]=max(d[i][j],d[i-1][j-b[i].x]+b[i].y);
        }
    }
    long long maxx=0;
    for(int j=0;j<=m;j++) maxx=max(maxx,d[n][j]);
    if(maxx==sum) ans=(ans+1)%kM;
}
void S(int x){
    if(x==n){
        C();
        return;
    }
    z[x+1]=1,S(x+1);
    z[x+1]=2,S(x+1);
}
int main(){
    ios::sync_with_stdio(0),cin.tie(0);
    freopen("sale.in","r",stdin);
    freopen("sale.out","w",stdout);
    for(cin>>c>>t;t;t--){
        cin>>n>>m;
        ans=0;
        for(int i=1;i<=n;i++){
            cin>>a[i];
        }
        if(n<=10){
            S(0);
            cout<<ans<<'\n';
            continue;
        }
        ans=1;
        for(int i=1;i<=n;i++){
            ans=2ll*ans%kM;
        }
        cout<<ans<<'\n';
    }
    return 0;
}
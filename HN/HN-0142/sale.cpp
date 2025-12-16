#include<bits/stdc++.h>
#define int long long
using namespace std;
const int N=5005,M=998244353,INF=1e18;
int n,m,ans,a[N],c[N][N];
bool cmp(int x,int y){return x>y;}
int qp(int x,int y){
    int res=1;
    while(y){
        if(y&1)res=res*x%M;
        x=x*x%M,y>>=1;
    }return res;
}
int ck(int i,int j){
    int l=j+1,r=n+1,mid;
    while(l<=r){
        mid=l+r>>1;
        if(a[i]>a[j]+a[mid])r=mid-1;
        else l=mid+1;
    }return l;
}
void sv(){
    cin>>n>>m,ans=0;
    for(int i=1;i<=n;i++)cin>>a[i];a[n+1]=-INF;
    sort(a+1,a+1+n,cmp);
    for(int i=1;i<n;i++){
        for(int j=i+1;j<=n&&a[j]*2>a[i];j++){
            if(i-1<m-j||a[j]==a[i]||i-1>m-2)continue;
            int p=ck(i,j),res=qp(2,n-p+1);
            for(int k=i-1;k>=m-j;k--)
                ans=(ans+c[i-1][k]*c[j-i-1][m-k-i-1]%M*res%M)%M;
        }
    }
    ans=(qp(2,n)-ans+M)%M;
    cout<<ans<<'\n';
}
signed main(){
    ios::sync_with_stdio(false);
    freopen("sale.in","r",stdin);
    freopen("sale.out","w",stdout);
    c[0][0]=1;
    for(int i=1;i<=5000;i++){
        c[i][0]=1;
        for(int j=1;j<i;j++)c[i][j]=(c[i-1][j-1]+c[i-1][j])%M;
        c[i][i]=1;
    }
    int C,T;cin>>C>>T;while(T--)sv();
    return 0;
}
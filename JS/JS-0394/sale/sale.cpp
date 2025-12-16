#include<bits/stdc++.h>
#define int long long
#define N 1000005
using namespace std;
const int mx=1e6,M=998244353;
int c,T,n,m,a[N],ans,pre[N],inv[N];
int calc(int x){
    return upper_bound(a+1,a+n+1,x)-a-1;
}
int C(int x,int y){
    return pre[x]*inv[y]%M*inv[x-y]%M;
}
int ksm(int x,int y,int p){
    int res=1; x%=p;
    while(y){
        if(y&1) res=res*x%p;
        y>>=1,x=x*x%p;
    }return res;
}
void init(){
    pre[0]=pre[1]=inv[0]=inv[1]=1;
    for(int i=2;i<=mx;i++)
        pre[i]=pre[i-1]*i%M,
        inv[i]=(M-M/i)*inv[M%i]%M;
    for(int i=2;i<=mx;i++) inv[i]=inv[i]*inv[i-1]%M;
}
signed main(){
    ios::sync_with_stdio(false);
    freopen("sale.in","r",stdin);
    freopen("sale.out","w",stdout);
    cin>>c>>T,init();
    while(T--){
        cin>>n>>m,ans=0;
        for(int i=1;i<=n;i++) cin>>a[i],a[i]*=2;
        sort(a+1,a+n+1);
        for(int i=1,k,cnt1,cnt2,x;i<=n;i++){
            k=calc(a[i]/2),cnt2=n-i;
            for(int j=k+1;a[j]<a[i];j++){
                cnt1=i-j-1;
                if(cnt2+1>m-1||cnt1+1+2*cnt2<m-1) continue;
                x=cnt1+cnt2-m+2;
                if(x>=0) for(int y=x;y<=min(cnt1,x+cnt2);y++)
                    ans+=ksm(2,calc(a[i]-a[j]-1),M)*C(cnt1,y)%M*C(cnt2,y-x)%M,ans%=M;
                else for(int y=-x;y<=min(cnt2,-x+cnt1);y++)
                    ans+=ksm(2,calc(a[i]-a[j]-1),M)*C(cnt2,y)%M*C(cnt1,y+x)%M,ans%=M;
            }
        }
        cout<<(ksm(2,n,M)-ans+M)%M<<'\n';
    }
    return 0;
}
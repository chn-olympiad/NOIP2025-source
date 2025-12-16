#include<bits/stdc++.h>
#define ll long long
using namespace std;
const int N=5005,mod=998244353;
int c,T,n,m,a[N],b[N],sum,down[N],d,bn,cnt[N];
ll qp[N],ans;
int main(){
    freopen("sale.in","r",stdin);
    freopen("sale.out","w",stdout);
    cin>>c>>T;
    qp[0]=1;
    for(int i=1;i<=N;i++)
        qp[i]=(qp[i-1]<<1)%mod;
    for(int t=1;t<=T;t++){
        cin>>n>>m;
        ans=qp[n];
        for(int i=1;i<=n;i++)
            cin>>a[i],a[i]*=2;
        sum=min(m,2*n-1-m)-1;
        sort(a+1,a+n+1);
        /*for(int i=1;i<=n;i++)
            if(a[i]!=a[i-1])
                b[++bn]=a[i];*/
        for(int i=n;i>=n-sum+1;i--){
            d=upper_bound(a,a+n+1,a[i]/2)-a;
            ans=(ans-qp[i-d-1])%mod;
        }
        cout<<ans<<endl;
    }
}
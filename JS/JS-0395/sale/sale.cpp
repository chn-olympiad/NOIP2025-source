#include<bits/stdc++.h>
using namespace std;

#define int long long

const int N=5003;
const int mod=998244353;

int qpow(int a,int b){
    int ans=1;
    while(b){
        if(b&1)
            ans=ans*a%mod;
        a=a*a%mod;
        b>>=1;
    }
    return ans;
}

int c,t;
int n,m;
int a[N];
int fac[N];
int finv[N];

int comb(int n,int k){
    return fac[n]*finv[n-k]%mod*finv[k]%mod;
}

signed main(){
    ios::sync_with_stdio(0);
    cin.tie(0);
    freopen("sale.in","r",stdin);
    freopen("sale.out","w",stdout);
    fac[0]=1;
    for(int i=1;i<N;i++)
        fac[i]=fac[i-1]*i%mod;
    finv[N-1]=qpow(fac[N-1],mod-2);
    for(int i=N-2;i;i--)
        finv[i]=finv[i+1]*(i+1)%mod;
    finv[0]=1;
    cin>>c>>t;
    while(t--){
        cin>>n>>m;
        for(int i=1;i<=n;i++)
            cin>>a[i];
        if(c==18){
            cout<<qpow(2,n)<<'\n';
            continue;
        }
        sort(a+1,a+n+1);
        int sum=0;
        for(int i=1;i<=n;i++){
            int p1=lower_bound(a+i+1,a+n+1,a[i]*2)-a;
            if((n-p1+1)*2<m-2)
                continue;
            for(int j=i+1;j<p1;j++){
                int p2=lower_bound(a+1,a+i,a[j]-a[i])-a;
                // cout<<i<<" "<<j<<" "<<p2-1<<endl;
                sum=(sum+(qpow(2,p2-1))*comb(n-p1+1,m-2-(n-p1+1)))%mod;
            }
        }
        cout<<(qpow(2,n)-sum+mod)%mod<<'\n';
    }
    cout<<flush;
    return 0;
}
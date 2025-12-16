#include<bits/stdc++.h>
using namespace std;
const int mod=998'244'353;
struct modint{
    int v;
    modint(int v=0):v(v){}
    modint operator+(const modint o)const{
        int t=v+o.v;
        if(t>=mod){
            t-=mod;
        }
        return t;
    }  
    modint operator-(const modint o)const{
        int t=v-o.v;
        if(t<0){
            t+=mod;
        }
        return t;
    }  
    modint operator*(const modint o)const{
        return 1ll*v*o.v%mod;
    }  
};
modint qpow(modint a,int b){
    modint ans=1;
    while(b){
        if(b&1){
            ans=ans*a;
        }
        a=a*a;
        b>>=1;
    }
    return ans;
}
const int N=5e3;
vector<int> a(N+2);
vector<modint> fac(N+2),inv(N+2);
vector<vector<modint>> c(N+2,vector<modint>(N+2));
vector<modint> pow2(N+2);
vector<vector<modint>> tmp(N+2,vector<modint>(N+2));
void init(){
    fac[0]=1;
    for(int i=1;i<=N;i++){
        fac[i]=fac[i-1]*i;
    }
    inv[N]=qpow(fac[N],mod-2);
    for(int i=N;i>=1;i--){
        inv[i-1]=inv[i]*i;
    }
    for(int i=0;i<=N;i++){
        for(int j=0;j<=i;j++){
            c[i][j]=fac[i]*inv[j]*inv[i-j];
        }
    }
    pow2[0]=1;
    for(int i=1;i<=N;i++){
        pow2[i]=pow2[i-1]+pow2[i-1];
    }
    for(int i=1;i<=N;i++){
        tmp[i][i]=c[i][i];
        for(int j=i-1;j>=0;j--){
            tmp[i][j]=tmp[i][j+1]+c[i][j];
        }
    }
}
modint C(int n,int m){
    if(n<0||m<0||n<m){
        return 0;
    }
    return c[n][m];
}
modint F(int n,int m){
    if(n<0||m<0||n<m){
        return 0;
    }
    return tmp[n][m];
}
int main(){
    freopen("sale.in","r",stdin);
    freopen("sale.out","w",stdout);
    cin.tie(0)->sync_with_stdio(0);
    init();
    int c,T;
    cin>>c>>T;
    while(T--){
        int n,m;
        cin>>n>>m;
        for(int i=1;i<=n;i++){
            cin>>a[i];
        }
        sort(a.begin()+1,a.begin()+n+1);
        modint ans=pow2[n];
        for(int i=1;i<=n;i++){
            for(int j=1,k=i-1;j<i;j++) if(a[j]*2>a[i]&&a[j]<a[i]){
                while(k>0&&a[j]+a[k]>=a[i]){
                    k--;
                }
                // for(int x=1;(n-i+1)+x<=m&&x<=n-i+1;x++){
                //     int t=m-(n-i+1)-x;
                //     ans=ans-C(n-i,x-1)*C(i-j-1,t)*pow2[min(k,j-1)];
                // }
                ans=ans-C(n-j-1,m-(n-i+1)-1)*pow2[min(k,j-1)];
            }
            // while(a[k]*2<=a[i]){
            //     k++;
            // }
            // for(int j=1;(n-i+1)+j<=m&&j<=n-i+1;j++){
            //     int t=m-(n-i+1)-j;
            //     ans=ans-C(n-i,j-1)*C(i-k,t+1)*pow2[k-1];
            // }
        }
        cout<<ans.v<<"\n";
    }
    return 0;
}
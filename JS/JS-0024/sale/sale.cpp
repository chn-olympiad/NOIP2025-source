#include<bits/stdc++.h>
using namespace std;
bool st;
namespace _wrk{;
#define int long long
const int mod=998244353;
struct modint{
    int num;
    modint()=default;
    modint(long long x){
        num=x%mod;
    }
    modint fpow(int x){
        if(x==0)return 1;
        modint w=modint((long long)(num)*num%mod).fpow(x/2);
        if(x&1)return w.num*num%mod;
        return w;
    }
    modint inv(){
        return fpow(mod-2);
    }
    friend istream& operator>>(istream&p,modint &x){
        p>>x.num;
        x.num=(x.num%mod+mod)%mod;
        return p;
    }
    friend ostream& operator<<(ostream&p,const modint&x){
        p<<x.num;
        return p;
    }
};
modint operator+(modint a,modint b){
    int x=a.num+b.num;
    return x>=mod?x-mod:x;
}
modint operator-(modint a,modint b){
    int x=a.num-b.num;
    return x<0?x+mod:x;
}
modint operator*(modint a,modint b){
    int x=(long long)(a.num)*b.num;
    return x%mod;
}
modint operator/(modint a,modint b){
    return a*b.inv();
}
#define mint modint
int a[100005];
mint s[100005];
mint jc[100005];
int inv[100005];
mint invjc[100005];
mint binom(int a,int b){
    if(b<0||b>a)return 0;
    return jc[a]*invjc[b]*invjc[a-b];
}
int main(){
    ios::sync_with_stdio(false);
    cin.tie(0);cout.tie(0);
    freopen("sale.in","r",stdin);
    freopen("sale.out","w",stdout);
    jc[0]=invjc[0]=1;
    inv[1]=1;
    invjc[1]=1;
    for(int i=1;i<=100000;i++){
        jc[i]=jc[i-1]*mint(i);
    }
    for(int i=2;i<=100000;i++){
        inv[i]=(mod-mod/i)*inv[mod%i]%mod;
        invjc[i]=invjc[i-1]*inv[i];
    }
    int c,t;
    cin>>c>>t;
    // t=1;
    while(t--){
        int n,m;
        cin>>n>>m;
        for(int i=1;i<=n;i++)cin>>a[i];
        sort(a+1,a+1+n);
        mint tot=mint(2).fpow(n);
        for(int i=1;i<=n;i++){
            s[i]=mint(2).fpow(i);
        }
        s[0]=1;
        // for(int i=1;i<=n;i++)cerr<<a[i]<<' ';
        // cerr<<'\n';
        mint res=0;
        int f=1;
        for(int i=1;i<=n;i++){
            int f=lower_bound(a+1,a+1+n,2*a[i])-a;
            int k=0;
            for(int j=i+1;j<=n;j++)if(a[j]>a[i]){
                while(k<n&&a[k+1]<a[j]-a[i])k++;
                // int k=lower_bound(a+1,a+1+n,a[j]-a[i])-a-1;
                if(f>j){
                    int dd=n+1-f;
                    int pp=j-i-1;
                    int hh=f-j-1;
                    int tot=m-n+j-1-1;
                    res=res+s[k]*binom(dd+pp+hh,tot);
                }else{
                    break;
                }
            }
        }
        cout<<tot-res<<'\n';
    }
    return 0;
}
}
//
/*
x....y....2y
*/
//
bool en;
signed main(){
    #ifdef DEBUG
    cerr<<fixed<<setprecision(4)<<fabs(&en-&st)/1048576.0<<"MB\n";
    #endif
    return _wrk::main(),0;
}
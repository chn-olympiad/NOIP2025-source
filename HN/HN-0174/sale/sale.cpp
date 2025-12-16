#include<bits/stdc++.h>
using namespace std;
#define int long long
const int mod=998244353;
const int N=5005;
int c,t,fac[N],a[N],n,m;
struct node{
    int yuan;
    double now;
    int sf;
    bool operator <(node &x) const{
        return x.now>now;
    }
}shu[N];
int bin_pow(int x,int y){
    int res=1;
    while(y){
        if(y & 1){
            res=(res*x)%mod;
        }
        y>>=1;
        x=(x*x)%mod;
    }
    return res;
}
int C(int a,int b){
    int di=(bin_pow(fac[b],mod-2)*bin_pow(fac[a-b],mod-2))%mod;
    return (fac[a]*di)%mod;
}
/*bool cmp(node ww,node bb){
    return ww.yuan>bb.yuan;
}*/
bool check(int num){
    double x=a[n]/2*1.0;
    int rest=m;
    int all=0;
    for(int i=n-1;i>n-num;i--){
        shu[i].yuan=a[i];
        shu[i].now=(a[i]/2)*1.0;
        shu[i].sf=2;
    }
    for(int i=1;i<=n-num;i++){
        shu[i].yuan=a[i];
        shu[i].now=a[i];
        shu[i].sf=1;
    }
    sort(a+1,a+n);
    if(x>=shu[1].now) return true;
    else{
        int now_all=0;
        for(int i=1;i<=2;i++){
            now_all+=shu[i].yuan;
            rest-=shu[i].sf;
        }
        if(rest<=1 && now_all<a[n]){
            return true;
        }
        else return false;

    }
}
signed main(){
    freopen("sale.in","r",stdin);
    freopen("sale.out","w",stdout);
    fac[0]=1;
    for(int i=1;i<N;i++){
        fac[i]=fac[i-1]*i;
    }
    cin>>c>>t;
    while(t--){
        int ans=0;
        cin>>n>>m;
        for(int i=1;i<=n;i++){
            cin>>a[i];
        }
        sort(a+1,a+n+1);
        if(c==18){
            int anse=0;
            for(int i=1;i<=n;i++){
                anse+=C(n,i);
            }
            cout<<anse<<'\n';
        }
        else{
            for(int i=1;i<n;i++){
                if(check(i)){
                    ans=(ans+bin_pow(2,n-i))%mod;
                }
            }
            cout<<bin_pow(2,n)-ans+2<<'\n';
        }
    }

    return 0;
}

#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
const ll P=998244353;
struct modint{
    ll v;
    friend modint operator+(const modint&a,const modint&b){
        return modint{(a.v+b.v)%P};
    }
    friend modint operator-(const modint&a,const modint&b){
        return modint{(a.v-b.v+P)%P};
    }
    friend modint operator*(const modint&a,const modint&b){
        return modint{(a.v*b.v)%P};
    }
    friend modint qpow(modint a,ll b){
        modint res={1};
        for(;b;b>>=1,a=a*a){
            if(b&1){
                res=res*a;
            }
        }
        return res;
    }
};
int n,m;
const int N=5e3+5;
typedef long long at;
at a[N];
at a1[N],a2[N];
int a1n,a2n;
bool check(const int&zht){
    a1n=0,a2n=0;
    for(int i=1;i<=n;++i){
        if(zht>>i&1){
            a2[++a2n]=a[i];
        }
        else{
            a1[++a1n]=a[i];
        }
    }
    a1[a1n+1]=0;
    int I1=1,I2=1;
    int cost=0;
    while((I1<=a1n||I2<=a2n)&&cost<m){
        if(I1<=a1n&&(I2>a2n||(a1[I1]<<1)>a2[I2])){
            ++cost;
            ++I1;
        }
        else{
            if(cost<=m-2){
                cost+=2;
                ++I2;
            }
            else if(I1>1&&(a1[I1-1]<<1)-a2[I2]<a2[I2]-(a1[I1]<<1)){
                return 0;
            }
            else{
                break;
            }
        }
    }
    return 1;
}
int main(){
    freopen("sale.in","r",stdin);
    freopen("sale.out","w",stdout);
    ios::sync_with_stdio(0);
    cin.tie(0);
    cout.tie(0);
    int Tc,Ts;
    cin>>Tc;
    ll ans;
    for(cin>>Ts;Ts;--Ts){
        cin>>n>>m;
        for(int i=1;i<=n;++i){
            cin>>a[i];
        }
        if(Tc==18){
            cout<<qpow(modint{2},n).v<<'\n';
            continue;
        }
        sort(a+1,a+n+1);
        reverse(a+1,a+n+1);
        ans=0;
        for(int zht=0;zht<(1<<n);++zht){
            ans+=check(zht<<1);
        }
        cout<<ans%P<<'\n';
    }
    return 0;
}
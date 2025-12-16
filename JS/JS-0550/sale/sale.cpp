#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
const int MOD=998244353;
const int N=5005;
int a[N];
int read(){
    int k=0,f=1;
    char c=getchar();
    while(c<'0'||c>'9'){
        if(c=='-')f=-1;
        c=getchar();
    }
    while(c>='0'&&c<='9'){
        k=(k<<3)+(k<<1)+(c^48);
        c=getchar();
    }
    return k*f;
}
ll q_pow(ll base,ll exp){
    ll res=1;
    while(exp){
        if(exp&1){
            res=res*base%MOD;
        }
        base=base*base%MOD;
        exp>>=1;
    }
    return res;
}
int main(){
    freopen("sale.in","r",stdin);
    freopen("sale.out","w",stdout);
    ios::sync_with_stdio(0);
    cin.tie(nullptr);
    int c,t;
    c=read(),t=read();
    //cout<<c<<" "<<t<<'\n';
    while(t--){
        int n,m;
        n=read(),m=read();
        //cout<<n<<" "<<m<<'\n';
        bool flag=0;
        for(int i=1;i<=n;++i){
            a[i]=read();
            if(i>1&&a[i]!=a[i-1])flag=1;
        }
        //for(int i=1;i<=n;++i){
        //    cout<<a[i]<<" ";
        //}
        ll tot=q_pow(2,n);
        if(!flag){
            cout<<tot<<'\n';
            continue;
        }
        sort(a+1,a+n+1);
        if(m==2){
            for(int i=1;i<n;++i){
                for(int j=i+1;j<n;++j){
                    if(a[i]+a[j]<a[n])tot=(tot-1+MOD)%MOD;
                }
            }
            for(int i=1;i<n;++i){
                if(a[i]>=(a[n]+1)/2)tot=(tot-1+MOD)%MOD;
            }
            cout<<tot<<'\n';
            continue;
        }
        if(m==2*n-1){
            cout<<tot<<'\n';
            continue;
        }
        if(m==2*n-2){
            if(a[1]*2>a[2]&&a[1]!=a[2])tot=(tot-1+MOD)%MOD;
            cout<<tot<<'\n';
            //cout<<q_pow(2,1000);
            continue;
        }
    }
    return 0;
}

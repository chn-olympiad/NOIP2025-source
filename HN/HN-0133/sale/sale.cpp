#include<iostream>
#include<algorithm>
#include<cstring>
#include<array>
#include<vector>
#include<queue>
#include<stack>
using namespace std;

#define int long long

const int mod = 998244353;
const int MAXN = 5e3+5;
const int MAXM = 1e4+5;

inline int read(){
    int x=0,f=0;char ch=getchar();
    while(!isdigit(ch)) f|=ch=='-',ch=getchar();
    while(isdigit(ch)) x=(x<<1)+(x<<3)+(ch^48),ch=getchar();
    return f?-x:x;
}
inline void write(int x){
    if(x<0) putchar('-'),x=-x;
    if(x>9) write(x/10),x%=10;
    putchar(x^48);
}

int n,m;
array<int,MAXN> a;

int qpow(int a,int b){
    int t=a,ans=1;
    while(b){
        if(b&1) ans*=t;
        t*=t,t%=mod;
        b>>=1;
    }
    return ans;
}


void solve(){
    n=read(),m=read();
    bool checkA=true;
    for(int i=1;i<=n;i++){
        a[i]=read();
        if(a[i]!=a[1]) checkA=false;
    }
    sort(a.begin()+1,a.begin()+n+1);
        write(qpow(2,n)),putchar('\n');

}

signed main(){
    freopen("sale.in","r",stdin);
    freopen("sale.out","w",stdout);

    int _=read(),T=read();
    while(T--) solve();
    return 0;
}
/*
我真的服了
都会
但是生病了
SZ CKL
MD自己生病了不戴口罩
*/
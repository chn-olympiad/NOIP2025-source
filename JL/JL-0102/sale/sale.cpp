#include<bits/stdc++.h>
#define int long long
using namespace std;

const int N = 5e3 + 10,mod = 998244353;
int c,T;
int n,m;
double a[N];
int ans;

bool cmp(int x,int y){ return x > y; }

int qpow(int x,int y){
    int res = 1,base = x;
    while(y){
        if(y & 1) res = (res * base) % mod;
        base = (base * base) % mod;
        y >>= 1;
    }
    return res;
}

void work(){
    cout<<qpow(2,n - 1)<<endl;
}

void work2(){
    int now = 1;
    ans = 1;
    for(int i = 1;i <= min(n,m);i++){
        now = (now * (n - i + 1) / i) % mod;
        if((m + i) % 2 == 0) ans = (ans + now) % mod;
    }
    cout<<ans<<endl;
}

void work3(){
    cout<<qpow(2,n)<<endl;
}


signed main(){
    freopen("sale.in","r",stdin);
    freopen("sale.out","w",stdout);
    cin>>c>>T;
    while(T--){
        cin>>n>>m;
        for(int i = 1;i <= n;i++) cin>>a[i];
        sort(a + 1,a + n + 1,cmp);
        if(a[n] * 2 > a[1]) work2();
        else if(a[1] == a[n] || m == n - 1 || m == n - 2) work3();
        else if(m == 2) work();
    }
    return 0;
}

#include <bits/stdc++.h>
using namespace std;
//#define int long long
typedef long long ll;
const int N = 5e4+5;

ll re(){
    ll x = 0,t = 1;
    char ch = getchar();
    while(ch < '0' || ch > '9'){
        if(ch=='-')t=-t;
        ch = getchar();
    }
    while(ch >= '0'&& ch <= '9'){
        x = x*10+ch-'0';
        ch = getchar();
    }
    return x*t;
}

ll a[N];
signed main(){
    
    freopen("query.in","r",stdin);
    freopen("query.out","w",stdout);
    ll n = re();
    for(int i = 1;i <= n;i++){
        a[i] = re();
    }
    ll q = re();
    for(int i = 1;i <= q;i++){
        ll l = re(),r = re();
        printf("%lld\n",l*r);
    }
    return 0;
}
#include<bits/stdc++.h>
#define ll long long
using namespace std;
template<typename T>void read(T &x){
    int f=1;x=0;char c=getchar();
    for(;!isdigit(c);c=getchar()) if(c=='-') f=-1;
    for(;isdigit(c);c=getchar()) x=(x<<1)+(x<<3)+(c^48);
    x*=f;
}
const int maxn=5110;
const ll MOD=998244353;
int n,m;
int a[maxn];
signed main(){
    freopen("query.in","r",stdin);
    freopen("query.out","w",stdout);
    read(n);
    for(int i=1;i<=n;i++){
        read(a[i]);
    }
    read(m);
    while(m--){
        printf("emmm\n");
    }
    return 0;
}

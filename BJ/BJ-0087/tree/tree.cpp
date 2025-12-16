//CRH380AL-2541 failed
#include<bits/stdc++.h>
#define int long long 
using namespace std;

const int maxn=8e3+10;
int T,n;
int fa[maxn];
inline void ipt(){
    scanf("%lld",&n);
    for(int i=2;i<=n;i++)scanf("%lld",&fa[i]);
}
signed main(){
    freopen("tree.in","r",stdin);
    freopen("tree.out","w",stdout);
    scanf("%lld",&T);
    while(T--){
        ipt();
        printf("%lld\n",n+1);
    }

    return 0;
}
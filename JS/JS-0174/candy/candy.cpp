#include<bits/stdc++.h>
using namespace std;
#define int long long
const int inf=0x3f3f3f3f3f3f3f3f,N=1e5+5;
int n,m,x,y,mn1=inf,ans,a[N];
signed main(){
    freopen("candy.in","r",stdin);
    freopen("candy.out","w",stdout);
    scanf("%lld%lld",&n,&m);
    for(int i=1;i<=n;i++){
        scanf("%lld%lld",&x,&y);
        mn1=min(mn1,x+y),a[i]=x;
    }sort(a+1,a+1+n);
    for(int i=1;i<=n;i++)a[i]+=a[i-1];
    for(int i=0;i<=n;i++){
        if(m<a[i])break;
        ans=max(ans,(m-a[i])/mn1*2+i);
    }printf("%lld",ans);
    return 0;
}



/*
2025 Dream,It's Noip!!!!!
jz Orz
zl Orz
wl Orz
xzy Orz
sfy Orz Orz
zyc Orz Orz Orz
lge Orz Orz Orz Orz
wsz Orz Orz Orz Orz Orz


中文输入法baka不用


5:11分
baka:9分
me:-10分
*/

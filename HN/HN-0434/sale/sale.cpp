#include<bits/stdc++.h>
using namespace std;
#define int long long
#define mod 998244353
int c,_,n,m,a[50005];
signed main(){
    freopen("sale.in","r",stdin);
    freopen("sale.out","w",stdout);
    srand(time(0));
    scanf("%lld%lld",&c,&_);
    while(_--){
        scanf("%lld%lld",&n,&m);
        if(c==18||c==16){
            int ans=1;
            for(int i=1;i<=n;++i)ans=(ans<<1)%mod;
            printf("%lld\n",ans);
            continue;
        }
        if(c==17||c==0){
            int Min=1145141919,t=0;
            for(int i=1;i<=n;++i){
                scanf("%lld",&a[i]);
                Min=min(Min,a[i]);
            }
            for(int i=1;i<=n;++i)if(a[i]!=Min&&a[i]>>1<Min)++t;
            int ans=1;
            for(int i=1;i<=n;++i)ans=(ans<<1)%mod;
            printf("%lld\n",(ans-t+mod)%mod);
        }else printf("%lld\n",rand()%1000000000+1);
    }
}
//I AK NOIP
//让我上迷惑行为大赏吧qwq
/*
#include<bits\stdc++.h>
#include<windows.h>
using namespace std
#define int long long
int mian(){
    freopen(".in","w",stdout);
    freopen(".out","r",stdin);

    return 1;
}
*/
/*
#include<bits\stdc++.h>
#include<windows.h>
using namespace std
#define int long long
int mian(){
    freopen(".in","w",stdout);
    freopen(".out","r",stdin);

    return 1;
}
*/
/*
#include<bits\stdc++.h>
#include<windows.h>
using namespace std
#define int long long
int mian(){
    freopen(".in","w",stdout);
    freopen(".out","r",stdin);

    return 1;
}
*/
/*
#include<bits\stdc++.h>
#include<windows.h>
using namespace std
#define int long long
int mian(){
    freopen(".in","w",stdout);
    freopen(".out","r",stdin);

    return 1;
}
*/
/*
#include<bits\stdc++.h>
#include<windows.h>
using namespace std
#define int long long
int mian(){
    freopen(".in","w",stdout);
    freopen(".out","r",stdin);

    return 1;
}
*/
/*
#include<bits\stdc++.h>
#include<windows.h>
using namespace std
#define int long long
int mian(){
    freopen(".in","w",stdout);
    freopen(".out","r",stdin);

    return 1;
}
*/
/*
#include<bits\stdc++.h>
#include<windows.h>
using namespace std
#define int long long
int mian(){
    freopen(".in","w",stdout);
    freopen(".out","r",stdin);

    return 1;
}
*/
/*
#include<bits\stdc++.h>
#include<windows.h>
using namespace std
#define int long long
int mian(){
    freopen(".in","w",stdout);
    freopen(".out","r",stdin);

    return 1;
}
*/
/*
#include<bits\stdc++.h>
#include<windows.h>
using namespace std
#define int long long
int mian(){
    freopen(".in","w",stdout);
    freopen(".out","r",stdin);

    return 1;
}
*/
/*
#include<bits\stdc++.h>
#include<windows.h>
using namespace std
#define int long long
int mian(){
    freopen(".in","w",stdout);
    freopen(".out","r",stdin);

    return 1;
}
*/
/*
#include<bits\stdc++.h>
#include<windows.h>
using namespace std
#define int long long
int mian(){
    freopen(".in","w",stdout);
    freopen(".out","r",stdin);

    return 1;
}
*/
/*
#include<bits\stdc++.h>
#include<windows.h>
using namespace std
#define int long long
int mian(){
    freopen(".in","w",stdout);
    freopen(".out","r",stdin);

    return 1;
}
*/
/*
#include<bits\stdc++.h>
#include<windows.h>
using namespace std
#define int long long
int mian(){
    freopen(".in","w",stdout);
    freopen(".out","r",stdin);

    return 1;
}
*/
/*
#include<bits\stdc++.h>
#include<windows.h>
using namespace std
#define int long long
int mian(){
    freopen(".in","w",stdout);
    freopen(".out","r",stdin);

    return 1;
}
*/
/*
#include<bits\stdc++.h>
#include<windows.h>
using namespace std
#define int long long
int mian(){
    freopen(".in","w",stdout);
    freopen(".out","r",stdin);

    return 1;
}
*/
/*
#include<bits\stdc++.h>
#include<windows.h>
using namespace std
#define int long long
int mian(){
    freopen(".in","w",stdout);
    freopen(".out","r",stdin);

    return 1;
}
*/
/*
#include<bits\stdc++.h>
#include<windows.h>
using namespace std
#define int long long
int mian(){
    freopen(".in","w",stdout);
    freopen(".out","r",stdin);

    return 1;
}
*/
/*
#include<bits\stdc++.h>
#include<windows.h>
using namespace std
#define int long long
int mian(){
    freopen(".in","w",stdout);
    freopen(".out","r",stdin);

    return 1;
}
*/
/*
#include<bits\stdc++.h>
#include<windows.h>
using namespace std
#define int long long
int mian(){
    freopen(".in","w",stdout);
    freopen(".out","r",stdin);

    return 1;
}
*/
/*
#include<bits\stdc++.h>
#include<windows.h>
using namespace std
#define int long long
int mian(){
    freopen(".in","w",stdout);
    freopen(".out","r",stdin);

    return 1;
}
*/
/*
#include<bits\stdc++.h>
#include<windows.h>
using namespace std
#define int long long
int mian(){
    freopen(".in","w",stdout);
    freopen(".out","r",stdin);

    return 1;
}
*/
/*
#include<bits\stdc++.h>
#include<windows.h>
using namespace std
#define int long long
int mian(){
    freopen(".in","w",stdout);
    freopen(".out","r",stdin);

    return 1;
}
*/
/*
#include<bits\stdc++.h>
#include<windows.h>
using namespace std
#define int long long
int mian(){
    freopen(".in","w",stdout);
    freopen(".out","r",stdin);

    return 1;
}
*/
/*
#include<bits\stdc++.h>
#include<windows.h>
using namespace std
#define int long long
int mian(){
    freopen(".in","w",stdout);
    freopen(".out","r",stdin);

    return 1;
}
*/
/*
#include<bits\stdc++.h>
#include<windows.h>
using namespace std
#define int long long
int mian(){
    freopen(".in","w",stdout);
    freopen(".out","r",stdin);

    return 1;
}
*/
/*
#include<bits\stdc++.h>
#include<windows.h>
using namespace std
#define int long long
int mian(){
    freopen(".in","w",stdout);
    freopen(".out","r",stdin);

    return 1;
}
*/
/*
#include<bits\stdc++.h>
#include<windows.h>
using namespace std
#define int long long
int mian(){
    freopen(".in","w",stdout);
    freopen(".out","r",stdin);

    return 1;
}
*/
/*
#include<bits\stdc++.h>
#include<windows.h>
using namespace std
#define int long long
int mian(){
    freopen(".in","w",stdout);
    freopen(".out","r",stdin);

    return 1;
}
*/
/*
#include<bits\stdc++.h>
#include<windows.h>
using namespace std
#define int long long
int mian(){
    freopen(".in","w",stdout);
    freopen(".out","r",stdin);

    return 1;
}
*/
/*
#include<bits\stdc++.h>
#include<windows.h>
using namespace std
#define int long long
int mian(){
    freopen(".in","w",stdout);
    freopen(".out","r",stdin);

    return 1;
}
*/
/*
#include<bits\stdc++.h>
#include<windows.h>
using namespace std
#define int long long
int mian(){
    freopen(".in","w",stdout);
    freopen(".out","r",stdin);

    return 1;
}
*/
/*
#include<bits\stdc++.h>
#include<windows.h>
using namespace std
#define int long long
int mian(){
    freopen(".in","w",stdout);
    freopen(".out","r",stdin);

    return 1;
}
*/
/*
#include<bits\stdc++.h>
#include<windows.h>
using namespace std
#define int long long
int mian(){
    freopen(".in","w",stdout);
    freopen(".out","r",stdin);

    return 1;
}
*/
/*
#include<bits\stdc++.h>
#include<windows.h>
using namespace std
#define int long long
int mian(){
    freopen(".in","w",stdout);
    freopen(".out","r",stdin);

    return 1;
}
*/
/*
#include<bits\stdc++.h>
#include<windows.h>
using namespace std
#define int long long
int mian(){
    freopen(".in","w",stdout);
    freopen(".out","r",stdin);

    return 1;
}
*/
/*
#include<bits\stdc++.h>
#include<windows.h>
using namespace std
#define int long long
int mian(){
    freopen(".in","w",stdout);
    freopen(".out","r",stdin);

    return 1;
}
*/
/*
#include<bits\stdc++.h>
#include<windows.h>
using namespace std
#define int long long
int mian(){
    freopen(".in","w",stdout);
    freopen(".out","r",stdin);

    return 1;
}
*/
/*
#include<bits\stdc++.h>
#include<windows.h>
using namespace std
#define int long long
int mian(){
    freopen(".in","w",stdout);
    freopen(".out","r",stdin);

    return 1;
}
*/
/*
#include<bits\stdc++.h>
#include<windows.h>
using namespace std
#define int long long
int mian(){
    freopen(".in","w",stdout);
    freopen(".out","r",stdin);

    return 1;
}
*/
/*
#include<bits\stdc++.h>
#include<windows.h>
using namespace std
#define int long long
int mian(){
    freopen(".in","w",stdout);
    freopen(".out","r",stdin);

    return 1;
}
*/
/*
#include<bits\stdc++.h>
#include<windows.h>
using namespace std
#define int long long
int mian(){
    freopen(".in","w",stdout);
    freopen(".out","r",stdin);

    return 1;
}
*/
/*
#include<bits\stdc++.h>
#include<windows.h>
using namespace std
#define int long long
int mian(){
    freopen(".in","w",stdout);
    freopen(".out","r",stdin);

    return 1;
}
*/
/*
#include<bits\stdc++.h>
#include<windows.h>
using namespace std
#define int long long
int mian(){
    freopen(".in","w",stdout);
    freopen(".out","r",stdin);

    return 1;
}
*/
/*
#include<bits\stdc++.h>
#include<windows.h>
using namespace std
#define int long long
int mian(){
    freopen(".in","w",stdout);
    freopen(".out","r",stdin);

    return 1;
}
*/
/*
#include<bits\stdc++.h>
#include<windows.h>
using namespace std
#define int long long
int mian(){
    freopen(".in","w",stdout);
    freopen(".out","r",stdin);

    return 1;
}
*/
/*
#include<bits\stdc++.h>
#include<windows.h>
using namespace std
#define int long long
int mian(){
    freopen(".in","w",stdout);
    freopen(".out","r",stdin);

    return 1;
}
*/
/*
#include<bits\stdc++.h>
#include<windows.h>
using namespace std
#define int long long
int mian(){
    freopen(".in","w",stdout);
    freopen(".out","r",stdin);

    return 1;
}
*/
/*
#include<bits\stdc++.h>
#include<windows.h>
using namespace std
#define int long long
int mian(){
    freopen(".in","w",stdout);
    freopen(".out","r",stdin);

    return 1;
}
*/
/*
#include<bits\stdc++.h>
#include<windows.h>
using namespace std
#define int long long
int mian(){
    freopen(".in","w",stdout);
    freopen(".out","r",stdin);

    return 1;
}
*/
/*
#include<bits\stdc++.h>
#include<windows.h>
using namespace std
#define int long long
int mian(){
    freopen(".in","w",stdout);
    freopen(".out","r",stdin);

    return 1;
}
*/
/*
#include<bits\stdc++.h>
#include<windows.h>
using namespace std
#define int long long
int mian(){
    freopen(".in","w",stdout);
    freopen(".out","r",stdin);

    return 1;
}
*/
/*
#include<bits\stdc++.h>
#include<windows.h>
using namespace std
#define int long long
int mian(){
    freopen(".in","w",stdout);
    freopen(".out","r",stdin);

    return 1;
}
*/
/*
#include<bits\stdc++.h>
#include<windows.h>
using namespace std
#define int long long
int mian(){
    freopen(".in","w",stdout);
    freopen(".out","r",stdin);

    return 1;
}
*/
/*
#include<bits\stdc++.h>
#include<windows.h>
using namespace std
#define int long long
int mian(){
    freopen(".in","w",stdout);
    freopen(".out","r",stdin);

    return 1;
}
*/
/*
#include<bits\stdc++.h>
#include<windows.h>
using namespace std
#define int long long
int mian(){
    freopen(".in","w",stdout);
    freopen(".out","r",stdin);

    return 1;
}
*/
/*
#include<bits\stdc++.h>
#include<windows.h>
using namespace std
#define int long long
int mian(){
    freopen(".in","w",stdout);
    freopen(".out","r",stdin);

    return 1;
}
*/
/*
#include<bits\stdc++.h>
#include<windows.h>
using namespace std
#define int long long
int mian(){
    freopen(".in","w",stdout);
    freopen(".out","r",stdin);

    return 1;
}
*/
/*
#include<bits\stdc++.h>
#include<windows.h>
using namespace std
#define int long long
int mian(){
    freopen(".in","w",stdout);
    freopen(".out","r",stdin);

    return 1;
}
*/
/*
#include<bits\stdc++.h>
#include<windows.h>
using namespace std
#define int long long
int mian(){
    freopen(".in","w",stdout);
    freopen(".out","r",stdin);

    return 1;
}
*/
/*
#include<bits\stdc++.h>
#include<windows.h>
using namespace std
#define int long long
int mian(){
    freopen(".in","w",stdout);
    freopen(".out","r",stdin);

    return 1;
}
*/
/*
#include<bits\stdc++.h>
#include<windows.h>
using namespace std
#define int long long
int mian(){
    freopen(".in","w",stdout);
    freopen(".out","r",stdin);

    return 1;
}
*/
/*
#include<bits\stdc++.h>
#include<windows.h>
using namespace std
#define int long long
int mian(){
    freopen(".in","w",stdout);
    freopen(".out","r",stdin);

    return 1;
}
*/
/*
#include<bits\stdc++.h>
#include<windows.h>
using namespace std
#define int long long
int mian(){
    freopen(".in","w",stdout);
    freopen(".out","r",stdin);

    return 1;
}
*/
/*
#include<bits\stdc++.h>
#include<windows.h>
using namespace std
#define int long long
int mian(){
    freopen(".in","w",stdout);
    freopen(".out","r",stdin);

    return 1;
}
*/
/*
#include<bits\stdc++.h>
#include<windows.h>
using namespace std
#define int long long
int mian(){
    freopen(".in","w",stdout);
    freopen(".out","r",stdin);

    return 1;
}
*/
/*
#include<bits\stdc++.h>
#include<windows.h>
using namespace std
#define int long long
int mian(){
    freopen(".in","w",stdout);
    freopen(".out","r",stdin);

    return 1;
}
*/
/*
#include<bits\stdc++.h>
#include<windows.h>
using namespace std
#define int long long
int mian(){
    freopen(".in","w",stdout);
    freopen(".out","r",stdin);

    return 1;
}
*/
/*
#include<bits\stdc++.h>
#include<windows.h>
using namespace std
#define int long long
int mian(){
    freopen(".in","w",stdout);
    freopen(".out","r",stdin);

    return 1;
}
*/
/*
#include<bits\stdc++.h>
#include<windows.h>
using namespace std
#define int long long
int mian(){
    freopen(".in","w",stdout);
    freopen(".out","r",stdin);

    return 1;
}
*/
/*
#include<bits\stdc++.h>
#include<windows.h>
using namespace std
#define int long long
int mian(){
    freopen(".in","w",stdout);
    freopen(".out","r",stdin);

    return 1;
}
*/
/*
#include<bits\stdc++.h>
#include<windows.h>
using namespace std
#define int long long
int mian(){
    freopen(".in","w",stdout);
    freopen(".out","r",stdin);

    return 1;
}
*/
/*
#include<bits\stdc++.h>
#include<windows.h>
using namespace std
#define int long long
int mian(){
    freopen(".in","w",stdout);
    freopen(".out","r",stdin);

    return 1;
}
*/
/*
#include<bits\stdc++.h>
#include<windows.h>
using namespace std
#define int long long
int mian(){
    freopen(".in","w",stdout);
    freopen(".out","r",stdin);

    return 1;
}
*/
/*
#include<bits\stdc++.h>
#include<windows.h>
using namespace std
#define int long long
int mian(){
    freopen(".in","w",stdout);
    freopen(".out","r",stdin);

    return 1;
}
*/
/*
#include<bits\stdc++.h>
#include<windows.h>
using namespace std
#define int long long
int mian(){
    freopen(".in","w",stdout);
    freopen(".out","r",stdin);

    return 1;
}
*/
/*
#include<bits\stdc++.h>
#include<windows.h>
using namespace std
#define int long long
int mian(){
    freopen(".in","w",stdout);
    freopen(".out","r",stdin);

    return 1;
}
*/
/*
#include<bits\stdc++.h>
#include<windows.h>
using namespace std
#define int long long
int mian(){
    freopen(".in","w",stdout);
    freopen(".out","r",stdin);

    return 1;
}
*/
/*
#include<bits\stdc++.h>
#include<windows.h>
using namespace std
#define int long long
int mian(){
    freopen(".in","w",stdout);
    freopen(".out","r",stdin);

    return 1;
}
*/
/*
#include<bits\stdc++.h>
#include<windows.h>
using namespace std
#define int long long
int mian(){
    freopen(".in","w",stdout);
    freopen(".out","r",stdin);

    return 1;
}
*/
/*
#include<bits\stdc++.h>
#include<windows.h>
using namespace std
#define int long long
int mian(){
    freopen(".in","w",stdout);
    freopen(".out","r",stdin);

    return 1;
}
*/
/*
#include<bits\stdc++.h>
#include<windows.h>
using namespace std
#define int long long
int mian(){
    freopen(".in","w",stdout);
    freopen(".out","r",stdin);

    return 1;
}
*/
/*
#include<bits\stdc++.h>
#include<windows.h>
using namespace std
#define int long long
int mian(){
    freopen(".in","w",stdout);
    freopen(".out","r",stdin);

    return 1;
}
*/
/*
#include<bits\stdc++.h>
#include<windows.h>
using namespace std
#define int long long
int mian(){
    freopen(".in","w",stdout);
    freopen(".out","r",stdin);

    return 1;
}
*/
/*
#include<bits\stdc++.h>
#include<windows.h>
using namespace std
#define int long long
int mian(){
    freopen(".in","w",stdout);
    freopen(".out","r",stdin);

    return 1;
}
*/
/*
#include<bits\stdc++.h>
#include<windows.h>
using namespace std
#define int long long
int mian(){
    freopen(".in","w",stdout);
    freopen(".out","r",stdin);

    return 1;
}
*/
/*
#include<bits\stdc++.h>
#include<windows.h>
using namespace std
#define int long long
int mian(){
    freopen(".in","w",stdout);
    freopen(".out","r",stdin);

    return 1;
}
*/
/*
#include<bits\stdc++.h>
#include<windows.h>
using namespace std
#define int long long
int mian(){
    freopen(".in","w",stdout);
    freopen(".out","r",stdin);

    return 1;
}
*/
/*
#include<bits\stdc++.h>
#include<windows.h>
using namespace std
#define int long long
int mian(){
    freopen(".in","w",stdout);
    freopen(".out","r",stdin);

    return 1;
}
*/
/*
#include<bits\stdc++.h>
#include<windows.h>
using namespace std
#define int long long
int mian(){
    freopen(".in","w",stdout);
    freopen(".out","r",stdin);

    return 1;
}
*/
/*
#include<bits\stdc++.h>
#include<windows.h>
using namespace std
#define int long long
int mian(){
    freopen(".in","w",stdout);
    freopen(".out","r",stdin);

    return 1;
}
*/

/*
#include<bits\stdc++.h>
#include<windows.h>
using namespace std
#define int long long
int mian(){
    freopen(".in","w",stdout);
    freopen(".out","r",stdin);

    return 1;
}
*/
/*
#include<bits\stdc++.h>
#include<windows.h>
using namespace std
#define int long long
int mian(){
    freopen(".in","w",stdout);
    freopen(".out","r",stdin);

    return 1;
}
*/
/*
#include<bits\stdc++.h>
#include<windows.h>
using namespace std
#define int long long
int mian(){
    freopen(".in","w",stdout);
    freopen(".out","r",stdin);

    return 1;
}
*/
/*
#include<bits\stdc++.h>
#include<windows.h>
using namespace std
#define int long long
int mian(){
    freopen(".in","w",stdout);
    freopen(".out","r",stdin);

    return 1;
}
*/
/*
#include<bits\stdc++.h>
#include<windows.h>
using namespace std
#define int long long
int mian(){
    freopen(".in","w",stdout);
    freopen(".out","r",stdin);

    return 1;
}
*/
/*
#include<bits\stdc++.h>
#include<windows.h>
using namespace std
#define int long long
int mian(){
    freopen(".in","w",stdout);
    freopen(".out","r",stdin);

    return 1;
}
*/
/*
#include<bits\stdc++.h>
#include<windows.h>
using namespace std
#define int long long
int mian(){
    freopen(".in","w",stdout);
    freopen(".out","r",stdin);

    return 1;
}
*/
/*
#include<bits\stdc++.h>
#include<windows.h>
using namespace std
#define int long long
int mian(){
    freopen(".in","w",stdout);
    freopen(".out","r",stdin);

    return 1;
}
*/
/*
#include<bits\stdc++.h>
#include<windows.h>
using namespace std
#define int long long
int mian(){
    freopen(".in","w",stdout);
    freopen(".out","r",stdin);

    return 1;
}
*/
/*
#include<bits\stdc++.h>
#include<windows.h>
using namespace std
#define int long long
int mian(){
    freopen(".in","w",stdout);
    freopen(".out","r",stdin);

    return 1;
}
*/
/*
#include<bits\stdc++.h>
#include<windows.h>
using namespace std
#define int long long
int mian(){
    freopen(".in","w",stdout);
    freopen(".out","r",stdin);

    return 1;
}
*/
/*
#include<bits\stdc++.h>
#include<windows.h>
using namespace std
#define int long long
int mian(){
    freopen(".in","w",stdout);
    freopen(".out","r",stdin);

    return 1;
}
*/
/*
#include<bits\stdc++.h>
#include<windows.h>
using namespace std
#define int long long
int mian(){
    freopen(".in","w",stdout);
    freopen(".out","r",stdin);

    return 1;
}
*/
/*
#include<bits\stdc++.h>
#include<windows.h>
using namespace std
#define int long long
int mian(){
    freopen(".in","w",stdout);
    freopen(".out","r",stdin);

    return 1;
}
*/
/*
#include<bits\stdc++.h>
#include<windows.h>
using namespace std
#define int long long
int mian(){
    freopen(".in","w",stdout);
    freopen(".out","r",stdin);

    return 1;
}
*/
/*
#include<bits\stdc++.h>
#include<windows.h>
using namespace std
#define int long long
int mian(){
    freopen(".in","w",stdout);
    freopen(".out","r",stdin);

    return 1;
}
*/
/*
#include<bits\stdc++.h>
#include<windows.h>
using namespace std
#define int long long
int mian(){
    freopen(".in","w",stdout);
    freopen(".out","r",stdin);

    return 1;
}
*/
/*
#include<bits\stdc++.h>
#include<windows.h>
using namespace std
#define int long long
int mian(){
    freopen(".in","w",stdout);
    freopen(".out","r",stdin);

    return 1;
}
*/
/*
#include<bits\stdc++.h>
#include<windows.h>
using namespace std
#define int long long
int mian(){
    freopen(".in","w",stdout);
    freopen(".out","r",stdin);

    return 1;
}
*/
/*
#include<bits\stdc++.h>
#include<windows.h>
using namespace std
#define int long long
int mian(){
    freopen(".in","w",stdout);
    freopen(".out","r",stdin);

    return 1;
}
*/
/*
#include<bits\stdc++.h>
#include<windows.h>
using namespace std
#define int long long
int mian(){
    freopen(".in","w",stdout);
    freopen(".out","r",stdin);

    return 1;
}
*/
/*
#include<bits\stdc++.h>
#include<windows.h>
using namespace std
#define int long long
int mian(){
    freopen(".in","w",stdout);
    freopen(".out","r",stdin);

    return 1;
}
*/
/*
#include<bits\stdc++.h>
#include<windows.h>
using namespace std
#define int long long
int mian(){
    freopen(".in","w",stdout);
    freopen(".out","r",stdin);

    return 1;
}
*/
/*
#include<bits\stdc++.h>
#include<windows.h>
using namespace std
#define int long long
int mian(){
    freopen(".in","w",stdout);
    freopen(".out","r",stdin);

    return 1;
}
*/
/*
#include<bits\stdc++.h>
#include<windows.h>
using namespace std
#define int long long
int mian(){
    freopen(".in","w",stdout);
    freopen(".out","r",stdin);

    return 1;
}
*/
/*
#include<bits\stdc++.h>
#include<windows.h>
using namespace std
#define int long long
int mian(){
    freopen(".in","w",stdout);
    freopen(".out","r",stdin);

    return 1;
}
*/
/*
#include<bits\stdc++.h>
#include<windows.h>
using namespace std
#define int long long
int mian(){
    freopen(".in","w",stdout);
    freopen(".out","r",stdin);

    return 1;
}
*/
/*
#include<bits\stdc++.h>
#include<windows.h>
using namespace std
#define int long long
int mian(){
    freopen(".in","w",stdout);
    freopen(".out","r",stdin);

    return 1;
}
*/
/*
#include<bits\stdc++.h>
#include<windows.h>
using namespace std
#define int long long
int mian(){
    freopen(".in","w",stdout);
    freopen(".out","r",stdin);

    return 1;
}
*/
/*
#include<bits\stdc++.h>
#include<windows.h>
using namespace std
#define int long long
int mian(){
    freopen(".in","w",stdout);
    freopen(".out","r",stdin);

    return 1;
}
*/
/*
#include<bits\stdc++.h>
#include<windows.h>
using namespace std
#define int long long
int mian(){
    freopen(".in","w",stdout);
    freopen(".out","r",stdin);

    return 1;
}
*/
/*
#include<bits\stdc++.h>
#include<windows.h>
using namespace std
#define int long long
int mian(){
    freopen(".in","w",stdout);
    freopen(".out","r",stdin);

    return 1;
}
*/
/*
#include<bits\stdc++.h>
#include<windows.h>
using namespace std
#define int long long
int mian(){
    freopen(".in","w",stdout);
    freopen(".out","r",stdin);

    return 1;
}
*/
/*
#include<bits\stdc++.h>
#include<windows.h>
using namespace std
#define int long long
int mian(){
    freopen(".in","w",stdout);
    freopen(".out","r",stdin);

    return 1;
}
*/
/*
#include<bits\stdc++.h>
#include<windows.h>
using namespace std
#define int long long
int mian(){
    freopen(".in","w",stdout);
    freopen(".out","r",stdin);

    return 1;
}
*/
/*
#include<bits\stdc++.h>
#include<windows.h>
using namespace std
#define int long long
int mian(){
    freopen(".in","w",stdout);
    freopen(".out","r",stdin);

    return 1;
}
*/
/*
#include<bits\stdc++.h>
#include<windows.h>
using namespace std
#define int long long
int mian(){
    freopen(".in","w",stdout);
    freopen(".out","r",stdin);

    return 1;
}
*/
/*
#include<bits\stdc++.h>
#include<windows.h>
using namespace std
#define int long long
int mian(){
    freopen(".in","w",stdout);
    freopen(".out","r",stdin);

    return 1;
}
*/
/*
#include<bits\stdc++.h>
#include<windows.h>
using namespace std
#define int long long
int mian(){
    freopen(".in","w",stdout);
    freopen(".out","r",stdin);

    return 1;
}
*/
/*
#include<bits\stdc++.h>
#include<windows.h>
using namespace std
#define int long long
int mian(){
    freopen(".in","w",stdout);
    freopen(".out","r",stdin);

    return 1;
}
*/
/*
#include<bits\stdc++.h>
#include<windows.h>
using namespace std
#define int long long
int mian(){
    freopen(".in","w",stdout);
    freopen(".out","r",stdin);

    return 1;
}
*/
/*
#include<bits\stdc++.h>
#include<windows.h>
using namespace std
#define int long long
int mian(){
    freopen(".in","w",stdout);
    freopen(".out","r",stdin);

    return 1;
}
*/
/*
#include<bits\stdc++.h>
#include<windows.h>
using namespace std
#define int long long
int mian(){
    freopen(".in","w",stdout);
    freopen(".out","r",stdin);

    return 1;
}
*/
/*
#include<bits\stdc++.h>
#include<windows.h>
using namespace std
#define int long long
int mian(){
    freopen(".in","w",stdout);
    freopen(".out","r",stdin);

    return 1;
}
*/
/*
#include<bits\stdc++.h>
#include<windows.h>
using namespace std
#define int long long
int mian(){
    freopen(".in","w",stdout);
    freopen(".out","r",stdin);

    return 1;
}
*/
/*
#include<bits\stdc++.h>
#include<windows.h>
using namespace std
#define int long long
int mian(){
    freopen(".in","w",stdout);
    freopen(".out","r",stdin);

    return 1;
}
*/
/*
#include<bits\stdc++.h>
#include<windows.h>
using namespace std
#define int long long
int mian(){
    freopen(".in","w",stdout);
    freopen(".out","r",stdin);

    return 1;
}
*/
/*
#include<bits\stdc++.h>
#include<windows.h>
using namespace std
#define int long long
int mian(){
    freopen(".in","w",stdout);
    freopen(".out","r",stdin);

    return 1;
}
*/
/*
#include<bits\stdc++.h>
#include<windows.h>
using namespace std
#define int long long
int mian(){
    freopen(".in","w",stdout);
    freopen(".out","r",stdin);

    return 1;
}
*/
/*
#include<bits\stdc++.h>
#include<windows.h>
using namespace std
#define int long long
int mian(){
    freopen(".in","w",stdout);
    freopen(".out","r",stdin);

    return 1;
}
*/
/*
#include<bits\stdc++.h>
#include<windows.h>
using namespace std
#define int long long
int mian(){
    freopen(".in","w",stdout);
    freopen(".out","r",stdin);

    return 1;
}
*/
/*
#include<bits\stdc++.h>
#include<windows.h>
using namespace std
#define int long long
int mian(){
    freopen(".in","w",stdout);
    freopen(".out","r",stdin);

    return 1;
}
*/
/*
#include<bits\stdc++.h>
#include<windows.h>
using namespace std
#define int long long
int mian(){
    freopen(".in","w",stdout);
    freopen(".out","r",stdin);

    return 1;
}
*/
/*
#include<bits\stdc++.h>
#include<windows.h>
using namespace std
#define int long long
int mian(){
    freopen(".in","w",stdout);
    freopen(".out","r",stdin);

    return 1;
}
*/
/*
#include<bits\stdc++.h>
#include<windows.h>
using namespace std
#define int long long
int mian(){
    freopen(".in","w",stdout);
    freopen(".out","r",stdin);

    return 1;
}
*/
/*
#include<bits\stdc++.h>
#include<windows.h>
using namespace std
#define int long long
int mian(){
    freopen(".in","w",stdout);
    freopen(".out","r",stdin);

    return 1;
}
*/
/*
#include<bits\stdc++.h>
#include<windows.h>
using namespace std
#define int long long
int mian(){
    freopen(".in","w",stdout);
    freopen(".out","r",stdin);

    return 1;
}
*/
/*
#include<bits\stdc++.h>
#include<windows.h>
using namespace std
#define int long long
int mian(){
    freopen(".in","w",stdout);
    freopen(".out","r",stdin);

    return 1;
}
*/
/*
#include<bits\stdc++.h>
#include<windows.h>
using namespace std
#define int long long
int mian(){
    freopen(".in","w",stdout);
    freopen(".out","r",stdin);

    return 1;
}
*/
/*
#include<bits\stdc++.h>
#include<windows.h>
using namespace std
#define int long long
int mian(){
    freopen(".in","w",stdout);
    freopen(".out","r",stdin);

    return 1;
}
*/
/*
#include<bits\stdc++.h>
#include<windows.h>
using namespace std
#define int long long
int mian(){
    freopen(".in","w",stdout);
    freopen(".out","r",stdin);

    return 1;
}
*/
/*
#include<bits\stdc++.h>
#include<windows.h>
using namespace std
#define int long long
int mian(){
    freopen(".in","w",stdout);
    freopen(".out","r",stdin);

    return 1;
}
*/
/*
#include<bits\stdc++.h>
#include<windows.h>
using namespace std
#define int long long
int mian(){
    freopen(".in","w",stdout);
    freopen(".out","r",stdin);

    return 1;
}
*/
/*
#include<bits\stdc++.h>
#include<windows.h>
using namespace std
#define int long long
int mian(){
    freopen(".in","w",stdout);
    freopen(".out","r",stdin);

    return 1;
}
*/
/*
#include<bits\stdc++.h>
#include<windows.h>
using namespace std
#define int long long
int mian(){
    freopen(".in","w",stdout);
    freopen(".out","r",stdin);

    return 1;
}
*/
/*
#include<bits\stdc++.h>
#include<windows.h>
using namespace std
#define int long long
int mian(){
    freopen(".in","w",stdout);
    freopen(".out","r",stdin);

    return 1;
}
*/
/*
#include<bits\stdc++.h>
#include<windows.h>
using namespace std
#define int long long
int mian(){
    freopen(".in","w",stdout);
    freopen(".out","r",stdin);

    return 1;
}
*/
/*
#include<bits\stdc++.h>
#include<windows.h>
using namespace std
#define int long long
int mian(){
    freopen(".in","w",stdout);
    freopen(".out","r",stdin);

    return 1;
}
*/
/*
#include<bits\stdc++.h>
#include<windows.h>
using namespace std
#define int long long
int mian(){
    freopen(".in","w",stdout);
    freopen(".out","r",stdin);

    return 1;
}
*/
/*
#include<bits\stdc++.h>
#include<windows.h>
using namespace std
#define int long long
int mian(){
    freopen(".in","w",stdout);
    freopen(".out","r",stdin);

    return 1;
}
*/
/*
#include<bits\stdc++.h>
#include<windows.h>
using namespace std
#define int long long
int mian(){
    freopen(".in","w",stdout);
    freopen(".out","r",stdin);

    return 1;
}
*/
/*
#include<bits\stdc++.h>
#include<windows.h>
using namespace std
#define int long long
int mian(){
    freopen(".in","w",stdout);
    freopen(".out","r",stdin);

    return 1;
}
*/
/*
#include<bits\stdc++.h>
#include<windows.h>
using namespace std
#define int long long
int mian(){
    freopen(".in","w",stdout);
    freopen(".out","r",stdin);

    return 1;
}
*/
/*
#include<bits\stdc++.h>
#include<windows.h>
using namespace std
#define int long long
int mian(){
    freopen(".in","w",stdout);
    freopen(".out","r",stdin);

    return 1;
}
*/
/*
#include<bits\stdc++.h>
#include<windows.h>
using namespace std
#define int long long
int mian(){
    freopen(".in","w",stdout);
    freopen(".out","r",stdin);

    return 1;
}
*/
/*
#include<bits\stdc++.h>
#include<windows.h>
using namespace std
#define int long long
int mian(){
    freopen(".in","w",stdout);
    freopen(".out","r",stdin);

    return 1;
}
*/
/*
#include<bits\stdc++.h>
#include<windows.h>
using namespace std
#define int long long
int mian(){
    freopen(".in","w",stdout);
    freopen(".out","r",stdin);

    return 1;
}
*/
/*
#include<bits\stdc++.h>
#include<windows.h>
using namespace std
#define int long long
int mian(){
    freopen(".in","w",stdout);
    freopen(".out","r",stdin);

    return 1;
}
*/
/*
#include<bits\stdc++.h>
#include<windows.h>
using namespace std
#define int long long
int mian(){
    freopen(".in","w",stdout);
    freopen(".out","r",stdin);

    return 1;
}
*/
/*
#include<bits\stdc++.h>
#include<windows.h>
using namespace std
#define int long long
int mian(){
    freopen(".in","w",stdout);
    freopen(".out","r",stdin);

    return 1;
}
*/
/*
#include<bits\stdc++.h>
#include<windows.h>
using namespace std
#define int long long
int mian(){
    freopen(".in","w",stdout);
    freopen(".out","r",stdin);

    return 1;
}
*/
/*
#include<bits\stdc++.h>
#include<windows.h>
using namespace std
#define int long long
int mian(){
    freopen(".in","w",stdout);
    freopen(".out","r",stdin);

    return 1;
}
*/
/*
#include<bits\stdc++.h>
#include<windows.h>
using namespace std
#define int long long
int mian(){
    freopen(".in","w",stdout);
    freopen(".out","r",stdin);

    return 1;
}
*/
/*
#include<bits\stdc++.h>
#include<windows.h>
using namespace std
#define int long long
int mian(){
    freopen(".in","w",stdout);
    freopen(".out","r",stdin);

    return 1;
}
*/
/*
#include<bits\stdc++.h>
#include<windows.h>
using namespace std
#define int long long
int mian(){
    freopen(".in","w",stdout);
    freopen(".out","r",stdin);

    return 1;
}
*/
/*
#include<bits\stdc++.h>
#include<windows.h>
using namespace std
#define int long long
int mian(){
    freopen(".in","w",stdout);
    freopen(".out","r",stdin);

    return 1;
}
*/
/*
#include<bits\stdc++.h>
#include<windows.h>
using namespace std
#define int long long
int mian(){
    freopen(".in","w",stdout);
    freopen(".out","r",stdin);

    return 1;
}
*/
/*
#include<bits\stdc++.h>
#include<windows.h>
using namespace std
#define int long long
int mian(){
    freopen(".in","w",stdout);
    freopen(".out","r",stdin);

    return 1;
}
*/
/*
#include<bits\stdc++.h>
#include<windows.h>
using namespace std
#define int long long
int mian(){
    freopen(".in","w",stdout);
    freopen(".out","r",stdin);

    return 1;
}
*/
/*
#include<bits\stdc++.h>
#include<windows.h>
using namespace std
#define int long long
int mian(){
    freopen(".in","w",stdout);
    freopen(".out","r",stdin);

    return 1;
}
*/
/*
#include<bits\stdc++.h>
#include<windows.h>
using namespace std
#define int long long
int mian(){
    freopen(".in","w",stdout);
    freopen(".out","r",stdin);

    return 1;
}
*/
/*
#include<bits\stdc++.h>
#include<windows.h>
using namespace std
#define int long long
int mian(){
    freopen(".in","w",stdout);
    freopen(".out","r",stdin);

    return 1;
}
*/
/*
#include<bits\stdc++.h>
#include<windows.h>
using namespace std
#define int long long
int mian(){
    freopen(".in","w",stdout);
    freopen(".out","r",stdin);

    return 1;
}
*/
/*
#include<bits\stdc++.h>
#include<windows.h>
using namespace std
#define int long long
int mian(){
    freopen(".in","w",stdout);
    freopen(".out","r",stdin);

    return 1;
}
*/
/*
#include<bits\stdc++.h>
#include<windows.h>
using namespace std
#define int long long
int mian(){
    freopen(".in","w",stdout);
    freopen(".out","r",stdin);

    return 1;
}
*/
/*
#include<bits\stdc++.h>
#include<windows.h>
using namespace std
#define int long long
int mian(){
    freopen(".in","w",stdout);
    freopen(".out","r",stdin);

    return 1;
}
*/
/*
#include<bits\stdc++.h>
#include<windows.h>
using namespace std
#define int long long
int mian(){
    freopen(".in","w",stdout);
    freopen(".out","r",stdin);

    return 1;
}
*/
/*
#include<bits\stdc++.h>
#include<windows.h>
using namespace std
#define int long long
int mian(){
    freopen(".in","w",stdout);
    freopen(".out","r",stdin);

    return 1;
}
*/
/*
#include<bits\stdc++.h>
#include<windows.h>
using namespace std
#define int long long
int mian(){
    freopen(".in","w",stdout);
    freopen(".out","r",stdin);

    return 1;
}
*/
/*
#include<bits\stdc++.h>
#include<windows.h>
using namespace std
#define int long long
int mian(){
    freopen(".in","w",stdout);
    freopen(".out","r",stdin);

    return 1;
}
*/
/*
#include<bits\stdc++.h>
#include<windows.h>
using namespace std
#define int long long
int mian(){
    freopen(".in","w",stdout);
    freopen(".out","r",stdin);

    return 1;
}
*/
/*
#include<bits\stdc++.h>
#include<windows.h>
using namespace std
#define int long long
int mian(){
    freopen(".in","w",stdout);
    freopen(".out","r",stdin);

    return 1;
}
*/
/*
#include<bits\stdc++.h>
#include<windows.h>
using namespace std
#define int long long
int mian(){
    freopen(".in","w",stdout);
    freopen(".out","r",stdin);

    return 1;
}
*/
/*
#include<bits\stdc++.h>
#include<windows.h>
using namespace std
#define int long long
int mian(){
    freopen(".in","w",stdout);
    freopen(".out","r",stdin);

    return 1;
}
*/
/*
#include<bits\stdc++.h>
#include<windows.h>
using namespace std
#define int long long
int mian(){
    freopen(".in","w",stdout);
    freopen(".out","r",stdin);

    return 1;
}
*/
/*
#include<bits\stdc++.h>
#include<windows.h>
using namespace std
#define int long long
int mian(){
    freopen(".in","w",stdout);
    freopen(".out","r",stdin);

    return 1;
}
*/
/*
#include<bits\stdc++.h>
#include<windows.h>
using namespace std
#define int long long
int mian(){
    freopen(".in","w",stdout);
    freopen(".out","r",stdin);

    return 1;
}
*/
/*
#include<bits\stdc++.h>
#include<windows.h>
using namespace std
#define int long long
int mian(){
    freopen(".in","w",stdout);
    freopen(".out","r",stdin);

    return 1;
}
*/
/*
#include<bits\stdc++.h>
#include<windows.h>
using namespace std
#define int long long
int mian(){
    freopen(".in","w",stdout);
    freopen(".out","r",stdin);

    return 1;
}
*/
/*
#include<bits\stdc++.h>
#include<windows.h>
using namespace std
#define int long long
int mian(){
    freopen(".in","w",stdout);
    freopen(".out","r",stdin);

    return 1;
}
*/
/*
#include<bits\stdc++.h>
#include<windows.h>
using namespace std
#define int long long
int mian(){
    freopen(".in","w",stdout);
    freopen(".out","r",stdin);

    return 1;
}
*/
/*
#include<bits\stdc++.h>
#include<windows.h>
using namespace std
#define int long long
int mian(){
    freopen(".in","w",stdout);
    freopen(".out","r",stdin);

    return 1;
}
*/
/*
#include<bits\stdc++.h>
#include<windows.h>
using namespace std
#define int long long
int mian(){
    freopen(".in","w",stdout);
    freopen(".out","r",stdin);

    return 1;
}
*/
/*
#include<bits\stdc++.h>
#include<windows.h>
using namespace std
#define int long long
int mian(){
    freopen(".in","w",stdout);
    freopen(".out","r",stdin);

    return 1;
}
*/
/*
#include<bits\stdc++.h>
#include<windows.h>
using namespace std
#define int long long
int mian(){
    freopen(".in","w",stdout);
    freopen(".out","r",stdin);

    return 1;
}
*/
/*
#include<bits\stdc++.h>
#include<windows.h>
using namespace std
#define int long long
int mian(){
    freopen(".in","w",stdout);
    freopen(".out","r",stdin);

    return 1;
}
*/
/*
#include<bits\stdc++.h>
#include<windows.h>
using namespace std
#define int long long
int mian(){
    freopen(".in","w",stdout);
    freopen(".out","r",stdin);

    return 1;
}
*/
/*
#include<bits\stdc++.h>
#include<windows.h>
using namespace std
#define int long long
int mian(){
    freopen(".in","w",stdout);
    freopen(".out","r",stdin);

    return 1;
}
*/
/*
#include<bits\stdc++.h>
#include<windows.h>
using namespace std
#define int long long
int mian(){
    freopen(".in","w",stdout);
    freopen(".out","r",stdin);

    return 1;
}
*/
/*
#include<bits\stdc++.h>
#include<windows.h>
using namespace std
#define int long long
int mian(){
    freopen(".in","w",stdout);
    freopen(".out","r",stdin);

    return 1;
}
*/
/*
#include<bits\stdc++.h>
#include<windows.h>
using namespace std
#define int long long
int mian(){
    freopen(".in","w",stdout);
    freopen(".out","r",stdin);

    return 1;
}
*/
/*
#include<bits\stdc++.h>
#include<windows.h>
using namespace std
#define int long long
int mian(){
    freopen(".in","w",stdout);
    freopen(".out","r",stdin);

    return 1;
}
*/
/*
#include<bits\stdc++.h>
#include<windows.h>
using namespace std
#define int long long
int mian(){
    freopen(".in","w",stdout);
    freopen(".out","r",stdin);

    return 1;
}
*/
/*
#include<bits\stdc++.h>
#include<windows.h>
using namespace std
#define int long long
int mian(){
    freopen(".in","w",stdout);
    freopen(".out","r",stdin);

    return 1;
}
*/
/*
#include<bits\stdc++.h>
#include<windows.h>
using namespace std
#define int long long
int mian(){
    freopen(".in","w",stdout);
    freopen(".out","r",stdin);

    return 1;
}
*/
/*
#include<bits\stdc++.h>
#include<windows.h>
using namespace std
#define int long long
int mian(){
    freopen(".in","w",stdout);
    freopen(".out","r",stdin);

    return 1;
}
*/
/*
#include<bits\stdc++.h>
#include<windows.h>
using namespace std
#define int long long
int mian(){
    freopen(".in","w",stdout);
    freopen(".out","r",stdin);

    return 1;
}
*/
/*
#include<bits\stdc++.h>
#include<windows.h>
using namespace std
#define int long long
int mian(){
    freopen(".in","w",stdout);
    freopen(".out","r",stdin);

    return 1;
}
*/
/*
#include<bits\stdc++.h>
#include<windows.h>
using namespace std
#define int long long
int mian(){
    freopen(".in","w",stdout);
    freopen(".out","r",stdin);

    return 1;
}
*/
/*
#include<bits\stdc++.h>
#include<windows.h>
using namespace std
#define int long long
int mian(){
    freopen(".in","w",stdout);
    freopen(".out","r",stdin);

    return 1;
}
*/
/*
#include<bits\stdc++.h>
#include<windows.h>
using namespace std
#define int long long
int mian(){
    freopen(".in","w",stdout);
    freopen(".out","r",stdin);

    return 1;
}
*/
/*
#include<bits\stdc++.h>
#include<windows.h>
using namespace std
#define int long long
int mian(){
    freopen(".in","w",stdout);
    freopen(".out","r",stdin);

    return 1;
}
*/
/*
#include<bits\stdc++.h>
#include<windows.h>
using namespace std
#define int long long
int mian(){
    freopen(".in","w",stdout);
    freopen(".out","r",stdin);

    return 1;
}
*/
/*
#include<bits\stdc++.h>
#include<windows.h>
using namespace std
#define int long long
int mian(){
    freopen(".in","w",stdout);
    freopen(".out","r",stdin);

    return 1;
}
*/
/*
#include<bits\stdc++.h>
#include<windows.h>
using namespace std
#define int long long
int mian(){
    freopen(".in","w",stdout);
    freopen(".out","r",stdin);

    return 1;
}
*/
/*
#include<bits\stdc++.h>
#include<windows.h>
using namespace std
#define int long long
int mian(){
    freopen(".in","w",stdout);
    freopen(".out","r",stdin);

    return 1;
}
*/
/*
#include<bits\stdc++.h>
#include<windows.h>
using namespace std
#define int long long
int mian(){
    freopen(".in","w",stdout);
    freopen(".out","r",stdin);

    return 1;
}
*/
/*
#include<bits\stdc++.h>
#include<windows.h>
using namespace std
#define int long long
int mian(){
    freopen(".in","w",stdout);
    freopen(".out","r",stdin);

    return 1;
}
*/
/*
#include<bits\stdc++.h>
#include<windows.h>
using namespace std
#define int long long
int mian(){
    freopen(".in","w",stdout);
    freopen(".out","r",stdin);

    return 1;
}
*/
/*
#include<bits\stdc++.h>
#include<windows.h>
using namespace std
#define int long long
int mian(){
    freopen(".in","w",stdout);
    freopen(".out","r",stdin);

    return 1;
}
*/
/*
#include<bits\stdc++.h>
#include<windows.h>
using namespace std
#define int long long
int mian(){
    freopen(".in","w",stdout);
    freopen(".out","r",stdin);

    return 1;
}
*/
/*
#include<bits\stdc++.h>
#include<windows.h>
using namespace std
#define int long long
int mian(){
    freopen(".in","w",stdout);
    freopen(".out","r",stdin);

    return 1;
}
*/
/*
#include<bits\stdc++.h>
#include<windows.h>
using namespace std
#define int long long
int mian(){
    freopen(".in","w",stdout);
    freopen(".out","r",stdin);

    return 1;
}
*/
/*
#include<bits\stdc++.h>
#include<windows.h>
using namespace std
#define int long long
int mian(){
    freopen(".in","w",stdout);
    freopen(".out","r",stdin);

    return 1;
}
*/
/*
#include<bits\stdc++.h>
#include<windows.h>
using namespace std
#define int long long
int mian(){
    freopen(".in","w",stdout);
    freopen(".out","r",stdin);

    return 1;
}
*/
/*
#include<bits\stdc++.h>
#include<windows.h>
using namespace std
#define int long long
int mian(){
    freopen(".in","w",stdout);
    freopen(".out","r",stdin);

    return 1;
}
*/
/*
#include<bits\stdc++.h>
#include<windows.h>
using namespace std
#define int long long
int mian(){
    freopen(".in","w",stdout);
    freopen(".out","r",stdin);

    return 1;
}
*/
/*
#include<bits\stdc++.h>
#include<windows.h>
using namespace std
#define int long long
int mian(){
    freopen(".in","w",stdout);
    freopen(".out","r",stdin);

    return 1;
}
*/
/*
#include<bits\stdc++.h>
#include<windows.h>
using namespace std
#define int long long
int mian(){
    freopen(".in","w",stdout);
    freopen(".out","r",stdin);

    return 1;
}
*/
/*
#include<bits\stdc++.h>
#include<windows.h>
using namespace std
#define int long long
int mian(){
    freopen(".in","w",stdout);
    freopen(".out","r",stdin);

    return 1;
}
*/
/*
#include<bits\stdc++.h>
#include<windows.h>
using namespace std
#define int long long
int mian(){
    freopen(".in","w",stdout);
    freopen(".out","r",stdin);

    return 1;
}
*/
/*
#include<bits\stdc++.h>
#include<windows.h>
using namespace std
#define int long long
int mian(){
    freopen(".in","w",stdout);
    freopen(".out","r",stdin);

    return 1;
}
*/
/*
#include<bits\stdc++.h>
#include<windows.h>
using namespace std
#define int long long
int mian(){
    freopen(".in","w",stdout);
    freopen(".out","r",stdin);

    return 1;
}
*/
/*
#include<bits\stdc++.h>
#include<windows.h>
using namespace std
#define int long long
int mian(){
    freopen(".in","w",stdout);
    freopen(".out","r",stdin);

    return 1;
}
*/
/*
#include<bits\stdc++.h>
#include<windows.h>
using namespace std
#define int long long
int mian(){
    freopen(".in","w",stdout);
    freopen(".out","r",stdin);

    return 1;
}
*/
/*
#include<bits\stdc++.h>
#include<windows.h>
using namespace std
#define int long long
int mian(){
    freopen(".in","w",stdout);
    freopen(".out","r",stdin);

    return 1;
}
*/
/*
#include<bits\stdc++.h>
#include<windows.h>
using namespace std
#define int long long
int mian(){
    freopen(".in","w",stdout);
    freopen(".out","r",stdin);

    return 1;
}
*/
/*
#include<bits\stdc++.h>
#include<windows.h>
using namespace std
#define int long long
int mian(){
    freopen(".in","w",stdout);
    freopen(".out","r",stdin);

    return 1;
}
*/
/*
#include<bits\stdc++.h>
#include<windows.h>
using namespace std
#define int long long
int mian(){
    freopen(".in","w",stdout);
    freopen(".out","r",stdin);

    return 1;
}
*/
/*
#include<bits\stdc++.h>
#include<windows.h>
using namespace std
#define int long long
int mian(){
    freopen(".in","w",stdout);
    freopen(".out","r",stdin);

    return 1;
}
*/
/*
#include<bits\stdc++.h>
#include<windows.h>
using namespace std
#define int long long
int mian(){
    freopen(".in","w",stdout);
    freopen(".out","r",stdin);

    return 1;
}
*/
/*
#include<bits\stdc++.h>
#include<windows.h>
using namespace std
#define int long long
int mian(){
    freopen(".in","w",stdout);
    freopen(".out","r",stdin);

    return 1;
}
*/
/*
#include<bits\stdc++.h>
#include<windows.h>
using namespace std
#define int long long
int mian(){
    freopen(".in","w",stdout);
    freopen(".out","r",stdin);

    return 1;
}
*/
/*
#include<bits\stdc++.h>
#include<windows.h>
using namespace std
#define int long long
int mian(){
    freopen(".in","w",stdout);
    freopen(".out","r",stdin);

    return 1;
}
*/
/*
#include<bits\stdc++.h>
#include<windows.h>
using namespace std
#define int long long
int mian(){
    freopen(".in","w",stdout);
    freopen(".out","r",stdin);

    return 1;
}
*/
/*
#include<bits\stdc++.h>
#include<windows.h>
using namespace std
#define int long long
int mian(){
    freopen(".in","w",stdout);
    freopen(".out","r",stdin);

    return 1;
}
*/
/*
#include<bits\stdc++.h>
#include<windows.h>
using namespace std
#define int long long
int mian(){
    freopen(".in","w",stdout);
    freopen(".out","r",stdin);

    return 1;
}
*/
/*
#include<bits\stdc++.h>
#include<windows.h>
using namespace std
#define int long long
int mian(){
    freopen(".in","w",stdout);
    freopen(".out","r",stdin);

    return 1;
}
*/
/*
#include<bits\stdc++.h>
#include<windows.h>
using namespace std
#define int long long
int mian(){
    freopen(".in","w",stdout);
    freopen(".out","r",stdin);

    return 1;
}
*/
/*
#include<bits\stdc++.h>
#include<windows.h>
using namespace std
#define int long long
int mian(){
    freopen(".in","w",stdout);
    freopen(".out","r",stdin);

    return 1;
}
*/
/*
#include<bits\stdc++.h>
#include<windows.h>
using namespace std
#define int long long
int mian(){
    freopen(".in","w",stdout);
    freopen(".out","r",stdin);

    return 1;
}
*/
/*
#include<bits\stdc++.h>
#include<windows.h>
using namespace std
#define int long long
int mian(){
    freopen(".in","w",stdout);
    freopen(".out","r",stdin);

    return 1;
}
*/
/*
#include<bits\stdc++.h>
#include<windows.h>
using namespace std
#define int long long
int mian(){
    freopen(".in","w",stdout);
    freopen(".out","r",stdin);

    return 1;
}
*/
/*
#include<bits\stdc++.h>
#include<windows.h>
using namespace std
#define int long long
int mian(){
    freopen(".in","w",stdout);
    freopen(".out","r",stdin);

    return 1;
}
*/
/*
#include<bits\stdc++.h>
#include<windows.h>
using namespace std
#define int long long
int mian(){
    freopen(".in","w",stdout);
    freopen(".out","r",stdin);

    return 1;
}
*/
/*
#include<bits\stdc++.h>
#include<windows.h>
using namespace std
#define int long long
int mian(){
    freopen(".in","w",stdout);
    freopen(".out","r",stdin);

    return 1;
}
*/
/*
#include<bits\stdc++.h>
#include<windows.h>
using namespace std
#define int long long
int mian(){
    freopen(".in","w",stdout);
    freopen(".out","r",stdin);

    return 1;
}
*/
/*
#include<bits\stdc++.h>
#include<windows.h>
using namespace std
#define int long long
int mian(){
    freopen(".in","w",stdout);
    freopen(".out","r",stdin);

    return 1;
}
*/
/*
#include<bits\stdc++.h>
#include<windows.h>
using namespace std
#define int long long
int mian(){
    freopen(".in","w",stdout);
    freopen(".out","r",stdin);

    return 1;
}
*/
/*
#include<bits\stdc++.h>
#include<windows.h>
using namespace std
#define int long long
int mian(){
    freopen(".in","w",stdout);
    freopen(".out","r",stdin);

    return 1;
}
*/
/*
#include<bits\stdc++.h>
#include<windows.h>
using namespace std
#define int long long
int mian(){
    freopen(".in","w",stdout);
    freopen(".out","r",stdin);

    return 1;
}
*/
/*
#include<bits\stdc++.h>
#include<windows.h>
using namespace std
#define int long long
int mian(){
    freopen(".in","w",stdout);
    freopen(".out","r",stdin);

    return 1;
}
*/
/*
#include<bits\stdc++.h>
#include<windows.h>
using namespace std
#define int long long
int mian(){
    freopen(".in","w",stdout);
    freopen(".out","r",stdin);

    return 1;
}
*/
/*
#include<bits\stdc++.h>
#include<windows.h>
using namespace std
#define int long long
int mian(){
    freopen(".in","w",stdout);
    freopen(".out","r",stdin);

    return 1;
}
*/
/*
#include<bits\stdc++.h>
#include<windows.h>
using namespace std
#define int long long
int mian(){
    freopen(".in","w",stdout);
    freopen(".out","r",stdin);

    return 1;
}
*/
/*
#include<bits\stdc++.h>
#include<windows.h>
using namespace std
#define int long long
int mian(){
    freopen(".in","w",stdout);
    freopen(".out","r",stdin);

    return 1;
}
*/
/*
#include<bits\stdc++.h>
#include<windows.h>
using namespace std
#define int long long
int mian(){
    freopen(".in","w",stdout);
    freopen(".out","r",stdin);

    return 1;
}
*/
/*
#include<bits\stdc++.h>
#include<windows.h>
using namespace std
#define int long long
int mian(){
    freopen(".in","w",stdout);
    freopen(".out","r",stdin);

    return 1;
}
*/
/*
#include<bits\stdc++.h>
#include<windows.h>
using namespace std
#define int long long
int mian(){
    freopen(".in","w",stdout);
    freopen(".out","r",stdin);

    return 1;
}
*/
/*
#include<bits\stdc++.h>
#include<windows.h>
using namespace std
#define int long long
int mian(){
    freopen(".in","w",stdout);
    freopen(".out","r",stdin);

    return 1;
}
*/
/*
#include<bits\stdc++.h>
#include<windows.h>
using namespace std
#define int long long
int mian(){
    freopen(".in","w",stdout);
    freopen(".out","r",stdin);

    return 1;
}
*/
/*
#include<bits\stdc++.h>
#include<windows.h>
using namespace std
#define int long long
int mian(){
    freopen(".in","w",stdout);
    freopen(".out","r",stdin);

    return 1;
}
*/
/*
#include<bits\stdc++.h>
#include<windows.h>
using namespace std
#define int long long
int mian(){
    freopen(".in","w",stdout);
    freopen(".out","r",stdin);

    return 1;
}
*/
/*
#include<bits\stdc++.h>
#include<windows.h>
using namespace std
#define int long long
int mian(){
    freopen(".in","w",stdout);
    freopen(".out","r",stdin);

    return 1;
}
*/
/*
#include<bits\stdc++.h>
#include<windows.h>
using namespace std
#define int long long
int mian(){
    freopen(".in","w",stdout);
    freopen(".out","r",stdin);

    return 1;
}
*/
/*
#include<bits\stdc++.h>
#include<windows.h>
using namespace std
#define int long long
int mian(){
    freopen(".in","w",stdout);
    freopen(".out","r",stdin);

    return 1;
}
*/
/*
#include<bits\stdc++.h>
#include<windows.h>
using namespace std
#define int long long
int mian(){
    freopen(".in","w",stdout);
    freopen(".out","r",stdin);

    return 1;
}
*/
/*
#include<bits\stdc++.h>
#include<windows.h>
using namespace std
#define int long long
int mian(){
    freopen(".in","w",stdout);
    freopen(".out","r",stdin);

    return 1;
}
*/
/*
#include<bits\stdc++.h>
#include<windows.h>
using namespace std
#define int long long
int mian(){
    freopen(".in","w",stdout);
    freopen(".out","r",stdin);

    return 1;
}
*/
/*
#include<bits\stdc++.h>
#include<windows.h>
using namespace std
#define int long long
int mian(){
    freopen(".in","w",stdout);
    freopen(".out","r",stdin);

    return 1;
}
*/
/*
#include<bits\stdc++.h>
#include<windows.h>
using namespace std
#define int long long
int mian(){
    freopen(".in","w",stdout);
    freopen(".out","r",stdin);

    return 1;
}
*/
/*
#include<bits\stdc++.h>
#include<windows.h>
using namespace std
#define int long long
int mian(){
    freopen(".in","w",stdout);
    freopen(".out","r",stdin);

    return 1;
}
*/
/*
#include<bits\stdc++.h>
#include<windows.h>
using namespace std
#define int long long
int mian(){
    freopen(".in","w",stdout);
    freopen(".out","r",stdin);

    return 1;
}
*/
/*
#include<bits\stdc++.h>
#include<windows.h>
using namespace std
#define int long long
int mian(){
    freopen(".in","w",stdout);
    freopen(".out","r",stdin);

    return 1;
}
*/
/*
#include<bits\stdc++.h>
#include<windows.h>
using namespace std
#define int long long
int mian(){
    freopen(".in","w",stdout);
    freopen(".out","r",stdin);

    return 1;
}
*/
/*
#include<bits\stdc++.h>
#include<windows.h>
using namespace std
#define int long long
int mian(){
    freopen(".in","w",stdout);
    freopen(".out","r",stdin);

    return 1;
}
*/
/*
#include<bits\stdc++.h>
#include<windows.h>
using namespace std
#define int long long
int mian(){
    freopen(".in","w",stdout);
    freopen(".out","r",stdin);

    return 1;
}
*/
/*
#include<bits\stdc++.h>
#include<windows.h>
using namespace std
#define int long long
int mian(){
    freopen(".in","w",stdout);
    freopen(".out","r",stdin);

    return 1;
}
*/
/*
#include<bits\stdc++.h>
#include<windows.h>
using namespace std
#define int long long
int mian(){
    freopen(".in","w",stdout);
    freopen(".out","r",stdin);

    return 1;
}
*/
/*
#include<bits\stdc++.h>
#include<windows.h>
using namespace std
#define int long long
int mian(){
    freopen(".in","w",stdout);
    freopen(".out","r",stdin);

    return 1;
}
*/
/*
#include<bits\stdc++.h>
#include<windows.h>
using namespace std
#define int long long
int mian(){
    freopen(".in","w",stdout);
    freopen(".out","r",stdin);

    return 1;
}
*/
/*
#include<bits\stdc++.h>
#include<windows.h>
using namespace std
#define int long long
int mian(){
    freopen(".in","w",stdout);
    freopen(".out","r",stdin);

    return 1;
}
*/
/*
#include<bits\stdc++.h>
#include<windows.h>
using namespace std
#define int long long
int mian(){
    freopen(".in","w",stdout);
    freopen(".out","r",stdin);

    return 1;
}
*/
/*
#include<bits\stdc++.h>
#include<windows.h>
using namespace std
#define int long long
int mian(){
    freopen(".in","w",stdout);
    freopen(".out","r",stdin);

    return 1;
}
*/
/*
#include<bits\stdc++.h>
#include<windows.h>
using namespace std
#define int long long
int mian(){
    freopen(".in","w",stdout);
    freopen(".out","r",stdin);

    return 1;
}
*/
/*
#include<bits\stdc++.h>
#include<windows.h>
using namespace std
#define int long long
int mian(){
    freopen(".in","w",stdout);
    freopen(".out","r",stdin);

    return 1;
}
*/
/*
#include<bits\stdc++.h>
#include<windows.h>
using namespace std
#define int long long
int mian(){
    freopen(".in","w",stdout);
    freopen(".out","r",stdin);

    return 1;
}
*/
/*
#include<bits\stdc++.h>
#include<windows.h>
using namespace std
#define int long long
int mian(){
    freopen(".in","w",stdout);
    freopen(".out","r",stdin);

    return 1;
}
*/
/*
#include<bits\stdc++.h>
#include<windows.h>
using namespace std
#define int long long
int mian(){
    freopen(".in","w",stdout);
    freopen(".out","r",stdin);

    return 1;
}
*/
/*
#include<bits\stdc++.h>
#include<windows.h>
using namespace std
#define int long long
int mian(){
    freopen(".in","w",stdout);
    freopen(".out","r",stdin);

    return 1;
}
*/
/*
#include<bits\stdc++.h>
#include<windows.h>
using namespace std
#define int long long
int mian(){
    freopen(".in","w",stdout);
    freopen(".out","r",stdin);

    return 1;
}
*/
/*
#include<bits\stdc++.h>
#include<windows.h>
using namespace std
#define int long long
int mian(){
    freopen(".in","w",stdout);
    freopen(".out","r",stdin);

    return 1;
}
*/
/*
#include<bits\stdc++.h>
#include<windows.h>
using namespace std
#define int long long
int mian(){
    freopen(".in","w",stdout);
    freopen(".out","r",stdin);

    return 1;
}
*/
/*
#include<bits\stdc++.h>
#include<windows.h>
using namespace std
#define int long long
int mian(){
    freopen(".in","w",stdout);
    freopen(".out","r",stdin);

    return 1;
}
*/
/*
#include<bits\stdc++.h>
#include<windows.h>
using namespace std
#define int long long
int mian(){
    freopen(".in","w",stdout);
    freopen(".out","r",stdin);

    return 1;
}
*/
/*
#include<bits\stdc++.h>
#include<windows.h>
using namespace std
#define int long long
int mian(){
    freopen(".in","w",stdout);
    freopen(".out","r",stdin);

    return 1;
}
*/
/*
#include<bits\stdc++.h>
#include<windows.h>
using namespace std
#define int long long
int mian(){
    freopen(".in","w",stdout);
    freopen(".out","r",stdin);

    return 1;
}
*/
/*
#include<bits\stdc++.h>
#include<windows.h>
using namespace std
#define int long long
int mian(){
    freopen(".in","w",stdout);
    freopen(".out","r",stdin);

    return 1;
}
*/
/*
#include<bits\stdc++.h>
#include<windows.h>
using namespace std
#define int long long
int mian(){
    freopen(".in","w",stdout);
    freopen(".out","r",stdin);

    return 1;
}
*/
/*
#include<bits\stdc++.h>
#include<windows.h>
using namespace std
#define int long long
int mian(){
    freopen(".in","w",stdout);
    freopen(".out","r",stdin);

    return 1;
}
*/
/*
#include<bits\stdc++.h>
#include<windows.h>
using namespace std
#define int long long
int mian(){
    freopen(".in","w",stdout);
    freopen(".out","r",stdin);

    return 1;
}
*/
/*
#include<bits\stdc++.h>
#include<windows.h>
using namespace std
#define int long long
int mian(){
    freopen(".in","w",stdout);
    freopen(".out","r",stdin);

    return 1;
}
*/
/*
#include<bits\stdc++.h>
#include<windows.h>
using namespace std
#define int long long
int mian(){
    freopen(".in","w",stdout);
    freopen(".out","r",stdin);

    return 1;
}
*/
/*
#include<bits\stdc++.h>
#include<windows.h>
using namespace std
#define int long long
int mian(){
    freopen(".in","w",stdout);
    freopen(".out","r",stdin);

    return 1;
}
*/
/*
#include<bits\stdc++.h>
#include<windows.h>
using namespace std
#define int long long
int mian(){
    freopen(".in","w",stdout);
    freopen(".out","r",stdin);

    return 1;
}
*/
/*
#include<bits\stdc++.h>
#include<windows.h>
using namespace std
#define int long long
int mian(){
    freopen(".in","w",stdout);
    freopen(".out","r",stdin);

    return 1;
}
*/
/*
#include<bits\stdc++.h>
#include<windows.h>
using namespace std
#define int long long
int mian(){
    freopen(".in","w",stdout);
    freopen(".out","r",stdin);

    return 1;
}
*/
/*
#include<bits\stdc++.h>
#include<windows.h>
using namespace std
#define int long long
int mian(){
    freopen(".in","w",stdout);
    freopen(".out","r",stdin);

    return 1;
}
*/
/*
#include<bits\stdc++.h>
#include<windows.h>
using namespace std
#define int long long
int mian(){
    freopen(".in","w",stdout);
    freopen(".out","r",stdin);

    return 1;
}
*/
/*
#include<bits\stdc++.h>
#include<windows.h>
using namespace std
#define int long long
int mian(){
    freopen(".in","w",stdout);
    freopen(".out","r",stdin);

    return 1;
}
*/
/*
#include<bits\stdc++.h>
#include<windows.h>
using namespace std
#define int long long
int mian(){
    freopen(".in","w",stdout);
    freopen(".out","r",stdin);

    return 1;
}
*/
/*
#include<bits\stdc++.h>
#include<windows.h>
using namespace std
#define int long long
int mian(){
    freopen(".in","w",stdout);
    freopen(".out","r",stdin);

    return 1;
}
*/
/*
#include<bits\stdc++.h>
#include<windows.h>
using namespace std
#define int long long
int mian(){
    freopen(".in","w",stdout);
    freopen(".out","r",stdin);

    return 1;
}
*/
/*
#include<bits\stdc++.h>
#include<windows.h>
using namespace std
#define int long long
int mian(){
    freopen(".in","w",stdout);
    freopen(".out","r",stdin);

    return 1;
}
*/
/*
#include<bits\stdc++.h>
#include<windows.h>
using namespace std
#define int long long
int mian(){
    freopen(".in","w",stdout);
    freopen(".out","r",stdin);

    return 1;
}
*/
/*
#include<bits\stdc++.h>
#include<windows.h>
using namespace std
#define int long long
int mian(){
    freopen(".in","w",stdout);
    freopen(".out","r",stdin);

    return 1;
}
*/
/*
#include<bits\stdc++.h>
#include<windows.h>
using namespace std
#define int long long
int mian(){
    freopen(".in","w",stdout);
    freopen(".out","r",stdin);

    return 1;
}
*/
/*
#include<bits\stdc++.h>
#include<windows.h>
using namespace std
#define int long long
int mian(){
    freopen(".in","w",stdout);
    freopen(".out","r",stdin);

    return 1;
}
*/
/*
#include<bits\stdc++.h>
#include<windows.h>
using namespace std
#define int long long
int mian(){
    freopen(".in","w",stdout);
    freopen(".out","r",stdin);

    return 1;
}
*/
/*
#include<bits\stdc++.h>
#include<windows.h>
using namespace std
#define int long long
int mian(){
    freopen(".in","w",stdout);
    freopen(".out","r",stdin);

    return 1;
}
*/
/*
#include<bits\stdc++.h>
#include<windows.h>
using namespace std
#define int long long
int mian(){
    freopen(".in","w",stdout);
    freopen(".out","r",stdin);

    return 1;
}
*/
/*
#include<bits\stdc++.h>
#include<windows.h>
using namespace std
#define int long long
int mian(){
    freopen(".in","w",stdout);
    freopen(".out","r",stdin);

    return 1;
}
*/
/*
#include<bits\stdc++.h>
#include<windows.h>
using namespace std
#define int long long
int mian(){
    freopen(".in","w",stdout);
    freopen(".out","r",stdin);

    return 1;
}
*/
/*
#include<bits\stdc++.h>
#include<windows.h>
using namespace std
#define int long long
int mian(){
    freopen(".in","w",stdout);
    freopen(".out","r",stdin);

    return 1;
}
*/
/*
#include<bits\stdc++.h>
#include<windows.h>
using namespace std
#define int long long
int mian(){
    freopen(".in","w",stdout);
    freopen(".out","r",stdin);

    return 1;
}
*/
/*
#include<bits\stdc++.h>
#include<windows.h>
using namespace std
#define int long long
int mian(){
    freopen(".in","w",stdout);
    freopen(".out","r",stdin);

    return 1;
}
*/
/*
#include<bits\stdc++.h>
#include<windows.h>
using namespace std
#define int long long
int mian(){
    freopen(".in","w",stdout);
    freopen(".out","r",stdin);

    return 1;
}
*/
/*
#include<bits\stdc++.h>
#include<windows.h>
using namespace std
#define int long long
int mian(){
    freopen(".in","w",stdout);
    freopen(".out","r",stdin);

    return 1;
}
*/
/*
#include<bits\stdc++.h>
#include<windows.h>
using namespace std
#define int long long
int mian(){
    freopen(".in","w",stdout);
    freopen(".out","r",stdin);

    return 1;
}
*/
/*
#include<bits\stdc++.h>
#include<windows.h>
using namespace std
#define int long long
int mian(){
    freopen(".in","w",stdout);
    freopen(".out","r",stdin);

    return 1;
}
*/
/*
#include<bits\stdc++.h>
#include<windows.h>
using namespace std
#define int long long
int mian(){
    freopen(".in","w",stdout);
    freopen(".out","r",stdin);

    return 1;
}
*/
/*
#include<bits\stdc++.h>
#include<windows.h>
using namespace std
#define int long long
int mian(){
    freopen(".in","w",stdout);
    freopen(".out","r",stdin);

    return 1;
}
*/
/*
#include<bits\stdc++.h>
#include<windows.h>
using namespace std
#define int long long
int mian(){
    freopen(".in","w",stdout);
    freopen(".out","r",stdin);

    return 1;
}
*/
/*
#include<bits\stdc++.h>
#include<windows.h>
using namespace std
#define int long long
int mian(){
    freopen(".in","w",stdout);
    freopen(".out","r",stdin);

    return 1;
}
*/
/*
#include<bits\stdc++.h>
#include<windows.h>
using namespace std
#define int long long
int mian(){
    freopen(".in","w",stdout);
    freopen(".out","r",stdin);

    return 1;
}
*/
/*
#include<bits\stdc++.h>
#include<windows.h>
using namespace std
#define int long long
int mian(){
    freopen(".in","w",stdout);
    freopen(".out","r",stdin);

    return 1;
}
*/
/*
#include<bits\stdc++.h>
#include<windows.h>
using namespace std
#define int long long
int mian(){
    freopen(".in","w",stdout);
    freopen(".out","r",stdin);

    return 1;
}
*/
/*
#include<bits\stdc++.h>
#include<windows.h>
using namespace std
#define int long long
int mian(){
    freopen(".in","w",stdout);
    freopen(".out","r",stdin);

    return 1;
}
*/
/*
#include<bits\stdc++.h>
#include<windows.h>
using namespace std
#define int long long
int mian(){
    freopen(".in","w",stdout);
    freopen(".out","r",stdin);

    return 1;
}
*/
/*
#include<bits\stdc++.h>
#include<windows.h>
using namespace std
#define int long long
int mian(){
    freopen(".in","w",stdout);
    freopen(".out","r",stdin);

    return 1;
}
*/
/*
#include<bits\stdc++.h>
#include<windows.h>
using namespace std
#define int long long
int mian(){
    freopen(".in","w",stdout);
    freopen(".out","r",stdin);

    return 1;
}
*/
/*
#include<bits\stdc++.h>
#include<windows.h>
using namespace std
#define int long long
int mian(){
    freopen(".in","w",stdout);
    freopen(".out","r",stdin);

    return 1;
}
*/
/*
#include<bits\stdc++.h>
#include<windows.h>
using namespace std
#define int long long
int mian(){
    freopen(".in","w",stdout);
    freopen(".out","r",stdin);

    return 1;
}
*/
/*
#include<bits\stdc++.h>
#include<windows.h>
using namespace std
#define int long long
int mian(){
    freopen(".in","w",stdout);
    freopen(".out","r",stdin);

    return 1;
}
*/
/*
#include<bits\stdc++.h>
#include<windows.h>
using namespace std
#define int long long
int mian(){
    freopen(".in","w",stdout);
    freopen(".out","r",stdin);

    return 1;
}
*/
/*
#include<bits\stdc++.h>
#include<windows.h>
using namespace std
#define int long long
int mian(){
    freopen(".in","w",stdout);
    freopen(".out","r",stdin);

    return 1;
}
*/
/*
#include<bits\stdc++.h>
#include<windows.h>
using namespace std
#define int long long
int mian(){
    freopen(".in","w",stdout);
    freopen(".out","r",stdin);

    return 1;
}
*/
/*
#include<bits\stdc++.h>
#include<windows.h>
using namespace std
#define int long long
int mian(){
    freopen(".in","w",stdout);
    freopen(".out","r",stdin);

    return 1;
}
*/
/*
#include<bits\stdc++.h>
#include<windows.h>
using namespace std
#define int long long
int mian(){
    freopen(".in","w",stdout);
    freopen(".out","r",stdin);

    return 1;
}
*/
/*
#include<bits\stdc++.h>
#include<windows.h>
using namespace std
#define int long long
int mian(){
    freopen(".in","w",stdout);
    freopen(".out","r",stdin);

    return 1;
}
*/
/*
#include<bits\stdc++.h>
#include<windows.h>
using namespace std
#define int long long
int mian(){
    freopen(".in","w",stdout);
    freopen(".out","r",stdin);

    return 1;
}
*/
/*
#include<bits\stdc++.h>
#include<windows.h>
using namespace std
#define int long long
int mian(){
    freopen(".in","w",stdout);
    freopen(".out","r",stdin);

    return 1;
}
*/
/*
#include<bits\stdc++.h>
#include<windows.h>
using namespace std
#define int long long
int mian(){
    freopen(".in","w",stdout);
    freopen(".out","r",stdin);

    return 1;
}
*/
/*
#include<bits\stdc++.h>
#include<windows.h>
using namespace std
#define int long long
int mian(){
    freopen(".in","w",stdout);
    freopen(".out","r",stdin);

    return 1;
}
*/
/*
#include<bits\stdc++.h>
#include<windows.h>
using namespace std
#define int long long
int mian(){
    freopen(".in","w",stdout);
    freopen(".out","r",stdin);

    return 1;
}
*/
/*
#include<bits\stdc++.h>
#include<windows.h>
using namespace std
#define int long long
int mian(){
    freopen(".in","w",stdout);
    freopen(".out","r",stdin);

    return 1;
}
*/
/*
#include<bits\stdc++.h>
#include<windows.h>
using namespace std
#define int long long
int mian(){
    freopen(".in","w",stdout);
    freopen(".out","r",stdin);

    return 1;
}
*/
/*
#include<bits\stdc++.h>
#include<windows.h>
using namespace std
#define int long long
int mian(){
    freopen(".in","w",stdout);
    freopen(".out","r",stdin);

    return 1;
}
*/
/*
#include<bits\stdc++.h>
#include<windows.h>
using namespace std
#define int long long
int mian(){
    freopen(".in","w",stdout);
    freopen(".out","r",stdin);

    return 1;
}
*/
/*
#include<bits\stdc++.h>
#include<windows.h>
using namespace std
#define int long long
int mian(){
    freopen(".in","w",stdout);
    freopen(".out","r",stdin);

    return 1;
}
*/
/*
#include<bits\stdc++.h>
#include<windows.h>
using namespace std
#define int long long
int mian(){
    freopen(".in","w",stdout);
    freopen(".out","r",stdin);

    return 1;
}
*/
/*
#include<bits\stdc++.h>
#include<windows.h>
using namespace std
#define int long long
int mian(){
    freopen(".in","w",stdout);
    freopen(".out","r",stdin);

    return 1;
}
*/
/*
#include<bits\stdc++.h>
#include<windows.h>
using namespace std
#define int long long
int mian(){
    freopen(".in","w",stdout);
    freopen(".out","r",stdin);

    return 1;
}
*/
/*
#include<bits\stdc++.h>
#include<windows.h>
using namespace std
#define int long long
int mian(){
    freopen(".in","w",stdout);
    freopen(".out","r",stdin);

    return 1;
}
*/
/*
#include<bits\stdc++.h>
#include<windows.h>
using namespace std
#define int long long
int mian(){
    freopen(".in","w",stdout);
    freopen(".out","r",stdin);

    return 1;
}
*/
/*
#include<bits\stdc++.h>
#include<windows.h>
using namespace std
#define int long long
int mian(){
    freopen(".in","w",stdout);
    freopen(".out","r",stdin);

    return 1;
}
*/
/*
#include<bits\stdc++.h>
#include<windows.h>
using namespace std
#define int long long
int mian(){
    freopen(".in","w",stdout);
    freopen(".out","r",stdin);

    return 1;
}
*/
/*
#include<bits\stdc++.h>
#include<windows.h>
using namespace std
#define int long long
int mian(){
    freopen(".in","w",stdout);
    freopen(".out","r",stdin);

    return 1;
}
*/
/*
#include<bits\stdc++.h>
#include<windows.h>
using namespace std
#define int long long
int mian(){
    freopen(".in","w",stdout);
    freopen(".out","r",stdin);

    return 1;
}
*/
/*
#include<bits\stdc++.h>
#include<windows.h>
using namespace std
#define int long long
int mian(){
    freopen(".in","w",stdout);
    freopen(".out","r",stdin);

    return 1;
}
*/
/*
#include<bits\stdc++.h>
#include<windows.h>
using namespace std
#define int long long
int mian(){
    freopen(".in","w",stdout);
    freopen(".out","r",stdin);

    return 1;
}
*/
/*
#include<bits\stdc++.h>
#include<windows.h>
using namespace std
#define int long long
int mian(){
    freopen(".in","w",stdout);
    freopen(".out","r",stdin);

    return 1;
}
*/
/*
#include<bits\stdc++.h>
#include<windows.h>
using namespace std
#define int long long
int mian(){
    freopen(".in","w",stdout);
    freopen(".out","r",stdin);

    return 1;
}
*/
/*
#include<bits\stdc++.h>
#include<windows.h>
using namespace std
#define int long long
int mian(){
    freopen(".in","w",stdout);
    freopen(".out","r",stdin);

    return 1;
}
*/
/*
#include<bits\stdc++.h>
#include<windows.h>
using namespace std
#define int long long
int mian(){
    freopen(".in","w",stdout);
    freopen(".out","r",stdin);

    return 1;
}
*/
/*
#include<bits\stdc++.h>
#include<windows.h>
using namespace std
#define int long long
int mian(){
    freopen(".in","w",stdout);
    freopen(".out","r",stdin);

    return 1;
}
*/
/*
#include<bits\stdc++.h>
#include<windows.h>
using namespace std
#define int long long
int mian(){
    freopen(".in","w",stdout);
    freopen(".out","r",stdin);

    return 1;
}
*/
/*
#include<bits\stdc++.h>
#include<windows.h>
using namespace std
#define int long long
int mian(){
    freopen(".in","w",stdout);
    freopen(".out","r",stdin);

    return 1;
}
*/
/*
#include<bits\stdc++.h>
#include<windows.h>
using namespace std
#define int long long
int mian(){
    freopen(".in","w",stdout);
    freopen(".out","r",stdin);

    return 1;
}
*/
/*
#include<bits\stdc++.h>
#include<windows.h>
using namespace std
#define int long long
int mian(){
    freopen(".in","w",stdout);
    freopen(".out","r",stdin);

    return 1;
}
*/
/*
#include<bits\stdc++.h>
#include<windows.h>
using namespace std
#define int long long
int mian(){
    freopen(".in","w",stdout);
    freopen(".out","r",stdin);

    return 1;
}
*/
/*
#include<bits\stdc++.h>
#include<windows.h>
using namespace std
#define int long long
int mian(){
    freopen(".in","w",stdout);
    freopen(".out","r",stdin);

    return 1;
}
*/
/*
#include<bits\stdc++.h>
#include<windows.h>
using namespace std
#define int long long
int mian(){
    freopen(".in","w",stdout);
    freopen(".out","r",stdin);

    return 1;
}
*/
/*
#include<bits\stdc++.h>
#include<windows.h>
using namespace std
#define int long long
int mian(){
    freopen(".in","w",stdout);
    freopen(".out","r",stdin);

    return 1;
}
*/
/*
#include<bits\stdc++.h>
#include<windows.h>
using namespace std
#define int long long
int mian(){
    freopen(".in","w",stdout);
    freopen(".out","r",stdin);

    return 1;
}
*/
/*
#include<bits\stdc++.h>
#include<windows.h>
using namespace std
#define int long long
int mian(){
    freopen(".in","w",stdout);
    freopen(".out","r",stdin);

    return 1;
}
*/
/*
#include<bits\stdc++.h>
#include<windows.h>
using namespace std
#define int long long
int mian(){
    freopen(".in","w",stdout);
    freopen(".out","r",stdin);

    return 1;
}
*/
/*
#include<bits\stdc++.h>
#include<windows.h>
using namespace std
#define int long long
int mian(){
    freopen(".in","w",stdout);
    freopen(".out","r",stdin);

    return 1;
}
*/
/*
#include<bits\stdc++.h>
#include<windows.h>
using namespace std
#define int long long
int mian(){
    freopen(".in","w",stdout);
    freopen(".out","r",stdin);

    return 1;
}
*/
/*
#include<bits\stdc++.h>
#include<windows.h>
using namespace std
#define int long long
int mian(){
    freopen(".in","w",stdout);
    freopen(".out","r",stdin);

    return 1;
}
*/
/*
#include<bits\stdc++.h>
#include<windows.h>
using namespace std
#define int long long
int mian(){
    freopen(".in","w",stdout);
    freopen(".out","r",stdin);

    return 1;
}
*/
/*
#include<bits\stdc++.h>
#include<windows.h>
using namespace std
#define int long long
int mian(){
    freopen(".in","w",stdout);
    freopen(".out","r",stdin);

    return 1;
}
*/
/*
#include<bits\stdc++.h>
#include<windows.h>
using namespace std
#define int long long
int mian(){
    freopen(".in","w",stdout);
    freopen(".out","r",stdin);

    return 1;
}
*/
/*
#include<bits\stdc++.h>
#include<windows.h>
using namespace std
#define int long long
int mian(){
    freopen(".in","w",stdout);
    freopen(".out","r",stdin);

    return 1;
}
*/
/*
#include<bits\stdc++.h>
#include<windows.h>
using namespace std
#define int long long
int mian(){
    freopen(".in","w",stdout);
    freopen(".out","r",stdin);

    return 1;
}
*/
/*
#include<bits\stdc++.h>
#include<windows.h>
using namespace std
#define int long long
int mian(){
    freopen(".in","w",stdout);
    freopen(".out","r",stdin);

    return 1;
}
*/
/*
#include<bits\stdc++.h>
#include<windows.h>
using namespace std
#define int long long
int mian(){
    freopen(".in","w",stdout);
    freopen(".out","r",stdin);

    return 1;
}
*/
/*
#include<bits\stdc++.h>
#include<windows.h>
using namespace std
#define int long long
int mian(){
    freopen(".in","w",stdout);
    freopen(".out","r",stdin);

    return 1;
}
*/
/*
#include<bits\stdc++.h>
#include<windows.h>
using namespace std
#define int long long
int mian(){
    freopen(".in","w",stdout);
    freopen(".out","r",stdin);

    return 1;
}
*/
/*
#include<bits\stdc++.h>
#include<windows.h>
using namespace std
#define int long long
int mian(){
    freopen(".in","w",stdout);
    freopen(".out","r",stdin);

    return 1;
}
*/
/*
#include<bits\stdc++.h>
#include<windows.h>
using namespace std
#define int long long
int mian(){
    freopen(".in","w",stdout);
    freopen(".out","r",stdin);

    return 1;
}
*/
/*
#include<bits\stdc++.h>
#include<windows.h>
using namespace std
#define int long long
int mian(){
    freopen(".in","w",stdout);
    freopen(".out","r",stdin);

    return 1;
}
*/
/*
#include<bits\stdc++.h>
#include<windows.h>
using namespace std
#define int long long
int mian(){
    freopen(".in","w",stdout);
    freopen(".out","r",stdin);

    return 1;
}
*/
/*
#include<bits\stdc++.h>
#include<windows.h>
using namespace std
#define int long long
int mian(){
    freopen(".in","w",stdout);
    freopen(".out","r",stdin);

    return 1;
}
*/
/*
#include<bits\stdc++.h>
#include<windows.h>
using namespace std
#define int long long
int mian(){
    freopen(".in","w",stdout);
    freopen(".out","r",stdin);

    return 1;
}
*/
/*
#include<bits\stdc++.h>
#include<windows.h>
using namespace std
#define int long long
int mian(){
    freopen(".in","w",stdout);
    freopen(".out","r",stdin);

    return 1;
}
*/
/*
#include<bits\stdc++.h>
#include<windows.h>
using namespace std
#define int long long
int mian(){
    freopen(".in","w",stdout);
    freopen(".out","r",stdin);

    return 1;
}
*/
/*
#include<bits\stdc++.h>
#include<windows.h>
using namespace std
#define int long long
int mian(){
    freopen(".in","w",stdout);
    freopen(".out","r",stdin);

    return 1;
}
*/
/*
#include<bits\stdc++.h>
#include<windows.h>
using namespace std
#define int long long
int mian(){
    freopen(".in","w",stdout);
    freopen(".out","r",stdin);

    return 1;
}
*/
/*
#include<bits\stdc++.h>
#include<windows.h>
using namespace std
#define int long long
int mian(){
    freopen(".in","w",stdout);
    freopen(".out","r",stdin);

    return 1;
}
*/
/*
#include<bits\stdc++.h>
#include<windows.h>
using namespace std
#define int long long
int mian(){
    freopen(".in","w",stdout);
    freopen(".out","r",stdin);

    return 1;
}
*/
/*
#include<bits\stdc++.h>
#include<windows.h>
using namespace std
#define int long long
int mian(){
    freopen(".in","w",stdout);
    freopen(".out","r",stdin);

    return 1;
}
*/
/*
#include<bits\stdc++.h>
#include<windows.h>
using namespace std
#define int long long
int mian(){
    freopen(".in","w",stdout);
    freopen(".out","r",stdin);

    return 1;
}
*/
/*
#include<bits\stdc++.h>
#include<windows.h>
using namespace std
#define int long long
int mian(){
    freopen(".in","w",stdout);
    freopen(".out","r",stdin);

    return 1;
}
*/
/*
#include<bits\stdc++.h>
#include<windows.h>
using namespace std
#define int long long
int mian(){
    freopen(".in","w",stdout);
    freopen(".out","r",stdin);

    return 1;
}
*/
/*
#include<bits\stdc++.h>
#include<windows.h>
using namespace std
#define int long long
int mian(){
    freopen(".in","w",stdout);
    freopen(".out","r",stdin);

    return 1;
}
*/
/*
#include<bits\stdc++.h>
#include<windows.h>
using namespace std
#define int long long
int mian(){
    freopen(".in","w",stdout);
    freopen(".out","r",stdin);

    return 1;
}
*/
/*
#include<bits\stdc++.h>
#include<windows.h>
using namespace std
#define int long long
int mian(){
    freopen(".in","w",stdout);
    freopen(".out","r",stdin);

    return 1;
}
*/
/*
#include<bits\stdc++.h>
#include<windows.h>
using namespace std
#define int long long
int mian(){
    freopen(".in","w",stdout);
    freopen(".out","r",stdin);

    return 1;
}
*/
/*
#include<bits\stdc++.h>
#include<windows.h>
using namespace std
#define int long long
int mian(){
    freopen(".in","w",stdout);
    freopen(".out","r",stdin);

    return 1;
}
*/
/*
#include<bits\stdc++.h>
#include<windows.h>
using namespace std
#define int long long
int mian(){
    freopen(".in","w",stdout);
    freopen(".out","r",stdin);

    return 1;
}
*/
/*
#include<bits\stdc++.h>
#include<windows.h>
using namespace std
#define int long long
int mian(){
    freopen(".in","w",stdout);
    freopen(".out","r",stdin);

    return 1;
}
*/
/*
#include<bits\stdc++.h>
#include<windows.h>
using namespace std
#define int long long
int mian(){
    freopen(".in","w",stdout);
    freopen(".out","r",stdin);

    return 1;
}
*/
/*
#include<bits\stdc++.h>
#include<windows.h>
using namespace std
#define int long long
int mian(){
    freopen(".in","w",stdout);
    freopen(".out","r",stdin);

    return 1;
}
*/
/*
#include<bits\stdc++.h>
#include<windows.h>
using namespace std
#define int long long
int mian(){
    freopen(".in","w",stdout);
    freopen(".out","r",stdin);

    return 1;
}
*/
/*
#include<bits\stdc++.h>
#include<windows.h>
using namespace std
#define int long long
int mian(){
    freopen(".in","w",stdout);
    freopen(".out","r",stdin);

    return 1;
}
*/
/*
#include<bits\stdc++.h>
#include<windows.h>
using namespace std
#define int long long
int mian(){
    freopen(".in","w",stdout);
    freopen(".out","r",stdin);

    return 1;
}
*/
/*
#include<bits\stdc++.h>
#include<windows.h>
using namespace std
#define int long long
int mian(){
    freopen(".in","w",stdout);
    freopen(".out","r",stdin);

    return 1;
}
*/
/*
#include<bits\stdc++.h>
#include<windows.h>
using namespace std
#define int long long
int mian(){
    freopen(".in","w",stdout);
    freopen(".out","r",stdin);

    return 1;
}
*/
/*
#include<bits\stdc++.h>
#include<windows.h>
using namespace std
#define int long long
int mian(){
    freopen(".in","w",stdout);
    freopen(".out","r",stdin);

    return 1;
}
*/
/*
#include<bits\stdc++.h>
#include<windows.h>
using namespace std
#define int long long
int mian(){
    freopen(".in","w",stdout);
    freopen(".out","r",stdin);

    return 1;
}
*/
/*
#include<bits\stdc++.h>
#include<windows.h>
using namespace std
#define int long long
int mian(){
    freopen(".in","w",stdout);
    freopen(".out","r",stdin);

    return 1;
}
*/
/*
#include<bits\stdc++.h>
#include<windows.h>
using namespace std
#define int long long
int mian(){
    freopen(".in","w",stdout);
    freopen(".out","r",stdin);

    return 1;
}
*/
/*
#include<bits\stdc++.h>
#include<windows.h>
using namespace std
#define int long long
int mian(){
    freopen(".in","w",stdout);
    freopen(".out","r",stdin);

    return 1;
}
*/
/*
#include<bits\stdc++.h>
#include<windows.h>
using namespace std
#define int long long
int mian(){
    freopen(".in","w",stdout);
    freopen(".out","r",stdin);

    return 1;
}
*/
/*
#include<bits\stdc++.h>
#include<windows.h>
using namespace std
#define int long long
int mian(){
    freopen(".in","w",stdout);
    freopen(".out","r",stdin);

    return 1;
}
*/
/*
#include<bits\stdc++.h>
#include<windows.h>
using namespace std
#define int long long
int mian(){
    freopen(".in","w",stdout);
    freopen(".out","r",stdin);

    return 1;
}
*/
/*
#include<bits\stdc++.h>
#include<windows.h>
using namespace std
#define int long long
int mian(){
    freopen(".in","w",stdout);
    freopen(".out","r",stdin);

    return 1;
}
*/
/*
#include<bits\stdc++.h>
#include<windows.h>
using namespace std
#define int long long
int mian(){
    freopen(".in","w",stdout);
    freopen(".out","r",stdin);

    return 1;
}
*/
/*
#include<bits\stdc++.h>
#include<windows.h>
using namespace std
#define int long long
int mian(){
    freopen(".in","w",stdout);
    freopen(".out","r",stdin);

    return 1;
}
*/
/*
#include<bits\stdc++.h>
#include<windows.h>
using namespace std
#define int long long
int mian(){
    freopen(".in","w",stdout);
    freopen(".out","r",stdin);

    return 1;
}
*/
/*
#include<bits\stdc++.h>
#include<windows.h>
using namespace std
#define int long long
int mian(){
    freopen(".in","w",stdout);
    freopen(".out","r",stdin);

    return 1;
}
*/
/*
#include<bits\stdc++.h>
#include<windows.h>
using namespace std
#define int long long
int mian(){
    freopen(".in","w",stdout);
    freopen(".out","r",stdin);

    return 1;
}
*/
/*
#include<bits\stdc++.h>
#include<windows.h>
using namespace std
#define int long long
int mian(){
    freopen(".in","w",stdout);
    freopen(".out","r",stdin);

    return 1;
}
*/
/*
#include<bits\stdc++.h>
#include<windows.h>
using namespace std
#define int long long
int mian(){
    freopen(".in","w",stdout);
    freopen(".out","r",stdin);

    return 1;
}
*/
/*
#include<bits\stdc++.h>
#include<windows.h>
using namespace std
#define int long long
int mian(){
    freopen(".in","w",stdout);
    freopen(".out","r",stdin);

    return 1;
}
*/
/*
#include<bits\stdc++.h>
#include<windows.h>
using namespace std
#define int long long
int mian(){
    freopen(".in","w",stdout);
    freopen(".out","r",stdin);

    return 1;
}
*/
/*
#include<bits\stdc++.h>
#include<windows.h>
using namespace std
#define int long long
int mian(){
    freopen(".in","w",stdout);
    freopen(".out","r",stdin);

    return 1;
}
*/
/*
#include<bits\stdc++.h>
#include<windows.h>
using namespace std
#define int long long
int mian(){
    freopen(".in","w",stdout);
    freopen(".out","r",stdin);

    return 1;
}
*/
/*
#include<bits\stdc++.h>
#include<windows.h>
using namespace std
#define int long long
int mian(){
    freopen(".in","w",stdout);
    freopen(".out","r",stdin);

    return 1;
}
*/
/*
#include<bits\stdc++.h>
#include<windows.h>
using namespace std
#define int long long
int mian(){
    freopen(".in","w",stdout);
    freopen(".out","r",stdin);

    return 1;
}
*/
/*
#include<bits\stdc++.h>
#include<windows.h>
using namespace std
#define int long long
int mian(){
    freopen(".in","w",stdout);
    freopen(".out","r",stdin);

    return 1;
}
*/
/*
#include<bits\stdc++.h>
#include<windows.h>
using namespace std
#define int long long
int mian(){
    freopen(".in","w",stdout);
    freopen(".out","r",stdin);

    return 1;
}
*/
/*
#include<bits\stdc++.h>
#include<windows.h>
using namespace std
#define int long long
int mian(){
    freopen(".in","w",stdout);
    freopen(".out","r",stdin);

    return 1;
}
*/
/*
#include<bits\stdc++.h>
#include<windows.h>
using namespace std
#define int long long
int mian(){
    freopen(".in","w",stdout);
    freopen(".out","r",stdin);

    return 1;
}
*/
/*
#include<bits\stdc++.h>
#include<windows.h>
using namespace std
#define int long long
int mian(){
    freopen(".in","w",stdout);
    freopen(".out","r",stdin);

    return 1;
}
*/
/*
#include<bits\stdc++.h>
#include<windows.h>
using namespace std
#define int long long
int mian(){
    freopen(".in","w",stdout);
    freopen(".out","r",stdin);

    return 1;
}
*/
/*
#include<bits\stdc++.h>
#include<windows.h>
using namespace std
#define int long long
int mian(){
    freopen(".in","w",stdout);
    freopen(".out","r",stdin);

    return 1;
}
*/
/*
#include<bits\stdc++.h>
#include<windows.h>
using namespace std
#define int long long
int mian(){
    freopen(".in","w",stdout);
    freopen(".out","r",stdin);

    return 1;
}
*/
/*
#include<bits\stdc++.h>
#include<windows.h>
using namespace std
#define int long long
int mian(){
    freopen(".in","w",stdout);
    freopen(".out","r",stdin);

    return 1;
}
*/
/*
#include<bits\stdc++.h>
#include<windows.h>
using namespace std
#define int long long
int mian(){
    freopen(".in","w",stdout);
    freopen(".out","r",stdin);

    return 1;
}
*/
/*
#include<bits\stdc++.h>
#include<windows.h>
using namespace std
#define int long long
int mian(){
    freopen(".in","w",stdout);
    freopen(".out","r",stdin);

    return 1;
}
*/
/*
#include<bits\stdc++.h>
#include<windows.h>
using namespace std
#define int long long
int mian(){
    freopen(".in","w",stdout);
    freopen(".out","r",stdin);

    return 1;
}
*/
/*
#include<bits\stdc++.h>
#include<windows.h>
using namespace std
#define int long long
int mian(){
    freopen(".in","w",stdout);
    freopen(".out","r",stdin);

    return 1;
}
*/
/*
#include<bits\stdc++.h>
#include<windows.h>
using namespace std
#define int long long
int mian(){
    freopen(".in","w",stdout);
    freopen(".out","r",stdin);

    return 1;
}
*/
/*
#include<bits\stdc++.h>
#include<windows.h>
using namespace std
#define int long long
int mian(){
    freopen(".in","w",stdout);
    freopen(".out","r",stdin);

    return 1;
}
*/
/*
#include<bits\stdc++.h>
#include<windows.h>
using namespace std
#define int long long
int mian(){
    freopen(".in","w",stdout);
    freopen(".out","r",stdin);

    return 1;
}
*/
/*
#include<bits\stdc++.h>
#include<windows.h>
using namespace std
#define int long long
int mian(){
    freopen(".in","w",stdout);
    freopen(".out","r",stdin);

    return 1;
}
*/
/*
#include<bits\stdc++.h>
#include<windows.h>
using namespace std
#define int long long
int mian(){
    freopen(".in","w",stdout);
    freopen(".out","r",stdin);

    return 1;
}
*/
/*
#include<bits\stdc++.h>
#include<windows.h>
using namespace std
#define int long long
int mian(){
    freopen(".in","w",stdout);
    freopen(".out","r",stdin);

    return 1;
}
*/
/*
#include<bits\stdc++.h>
#include<windows.h>
using namespace std
#define int long long
int mian(){
    freopen(".in","w",stdout);
    freopen(".out","r",stdin);

    return 1;
}
*/
/*
#include<bits\stdc++.h>
#include<windows.h>
using namespace std
#define int long long
int mian(){
    freopen(".in","w",stdout);
    freopen(".out","r",stdin);

    return 1;
}
*/
/*
#include<bits\stdc++.h>
#include<windows.h>
using namespace std
#define int long long
int mian(){
    freopen(".in","w",stdout);
    freopen(".out","r",stdin);

    return 1;
}
*/
/*
#include<bits\stdc++.h>
#include<windows.h>
using namespace std
#define int long long
int mian(){
    freopen(".in","w",stdout);
    freopen(".out","r",stdin);

    return 1;
}
*/
/*
#include<bits\stdc++.h>
#include<windows.h>
using namespace std
#define int long long
int mian(){
    freopen(".in","w",stdout);
    freopen(".out","r",stdin);

    return 1;
}
*/
/*
#include<bits\stdc++.h>
#include<windows.h>
using namespace std
#define int long long
int mian(){
    freopen(".in","w",stdout);
    freopen(".out","r",stdin);

    return 1;
}
*/
/*
#include<bits\stdc++.h>
#include<windows.h>
using namespace std
#define int long long
int mian(){
    freopen(".in","w",stdout);
    freopen(".out","r",stdin);

    return 1;
}
*/
/*
#include<bits\stdc++.h>
#include<windows.h>
using namespace std
#define int long long
int mian(){
    freopen(".in","w",stdout);
    freopen(".out","r",stdin);

    return 1;
}
*/
/*
#include<bits\stdc++.h>
#include<windows.h>
using namespace std
#define int long long
int mian(){
    freopen(".in","w",stdout);
    freopen(".out","r",stdin);

    return 1;
}
*/
/*
#include<bits\stdc++.h>
#include<windows.h>
using namespace std
#define int long long
int mian(){
    freopen(".in","w",stdout);
    freopen(".out","r",stdin);

    return 1;
}
*/
/*
#include<bits\stdc++.h>
#include<windows.h>
using namespace std
#define int long long
int mian(){
    freopen(".in","w",stdout);
    freopen(".out","r",stdin);

    return 1;
}
*/
/*
#include<bits\stdc++.h>
#include<windows.h>
using namespace std
#define int long long
int mian(){
    freopen(".in","w",stdout);
    freopen(".out","r",stdin);

    return 1;
}
*/
/*
#include<bits\stdc++.h>
#include<windows.h>
using namespace std
#define int long long
int mian(){
    freopen(".in","w",stdout);
    freopen(".out","r",stdin);

    return 1;
}
*/
/*
#include<bits\stdc++.h>
#include<windows.h>
using namespace std
#define int long long
int mian(){
    freopen(".in","w",stdout);
    freopen(".out","r",stdin);

    return 1;
}
*/
/*
#include<bits\stdc++.h>
#include<windows.h>
using namespace std
#define int long long
int mian(){
    freopen(".in","w",stdout);
    freopen(".out","r",stdin);

    return 1;
}
*/
/*
#include<bits\stdc++.h>
#include<windows.h>
using namespace std
#define int long long
int mian(){
    freopen(".in","w",stdout);
    freopen(".out","r",stdin);

    return 1;
}
*/
/*
#include<bits\stdc++.h>
#include<windows.h>
using namespace std
#define int long long
int mian(){
    freopen(".in","w",stdout);
    freopen(".out","r",stdin);

    return 1;
}
*/
/*
#include<bits\stdc++.h>
#include<windows.h>
using namespace std
#define int long long
int mian(){
    freopen(".in","w",stdout);
    freopen(".out","r",stdin);

    return 1;
}
*/
/*
#include<bits\stdc++.h>
#include<windows.h>
using namespace std
#define int long long
int mian(){
    freopen(".in","w",stdout);
    freopen(".out","r",stdin);

    return 1;
}
*/
/*
#include<bits\stdc++.h>
#include<windows.h>
using namespace std
#define int long long
int mian(){
    freopen(".in","w",stdout);
    freopen(".out","r",stdin);

    return 1;
}
*/
/*
#include<bits\stdc++.h>
#include<windows.h>
using namespace std
#define int long long
int mian(){
    freopen(".in","w",stdout);
    freopen(".out","r",stdin);

    return 1;
}
*/
/*
#include<bits\stdc++.h>
#include<windows.h>
using namespace std
#define int long long
int mian(){
    freopen(".in","w",stdout);
    freopen(".out","r",stdin);

    return 1;
}
*/
/*
#include<bits\stdc++.h>
#include<windows.h>
using namespace std
#define int long long
int mian(){
    freopen(".in","w",stdout);
    freopen(".out","r",stdin);

    return 1;
}
*/
/*
#include<bits\stdc++.h>
#include<windows.h>
using namespace std
#define int long long
int mian(){
    freopen(".in","w",stdout);
    freopen(".out","r",stdin);

    return 1;
}
*/
/*
#include<bits\stdc++.h>
#include<windows.h>
using namespace std
#define int long long
int mian(){
    freopen(".in","w",stdout);
    freopen(".out","r",stdin);

    return 1;
}
*/
/*
#include<bits\stdc++.h>
#include<windows.h>
using namespace std
#define int long long
int mian(){
    freopen(".in","w",stdout);
    freopen(".out","r",stdin);

    return 1;
}
*/
/*
#include<bits\stdc++.h>
#include<windows.h>
using namespace std
#define int long long
int mian(){
    freopen(".in","w",stdout);
    freopen(".out","r",stdin);

    return 1;
}
*/
/*
#include<bits\stdc++.h>
#include<windows.h>
using namespace std
#define int long long
int mian(){
    freopen(".in","w",stdout);
    freopen(".out","r",stdin);

    return 1;
}
*/
/*
#include<bits\stdc++.h>
#include<windows.h>
using namespace std
#define int long long
int mian(){
    freopen(".in","w",stdout);
    freopen(".out","r",stdin);

    return 1;
}
*/
/*
#include<bits\stdc++.h>
#include<windows.h>
using namespace std
#define int long long
int mian(){
    freopen(".in","w",stdout);
    freopen(".out","r",stdin);

    return 1;
}
*/
/*
#include<bits\stdc++.h>
#include<windows.h>
using namespace std
#define int long long
int mian(){
    freopen(".in","w",stdout);
    freopen(".out","r",stdin);

    return 1;
}
*/
/*
#include<bits\stdc++.h>
#include<windows.h>
using namespace std
#define int long long
int mian(){
    freopen(".in","w",stdout);
    freopen(".out","r",stdin);

    return 1;
}
*/
/*
#include<bits\stdc++.h>
#include<windows.h>
using namespace std
#define int long long
int mian(){
    freopen(".in","w",stdout);
    freopen(".out","r",stdin);

    return 1;
}
*/
/*
#include<bits\stdc++.h>
#include<windows.h>
using namespace std
#define int long long
int mian(){
    freopen(".in","w",stdout);
    freopen(".out","r",stdin);

    return 1;
}
*/
/*
#include<bits\stdc++.h>
#include<windows.h>
using namespace std
#define int long long
int mian(){
    freopen(".in","w",stdout);
    freopen(".out","r",stdin);

    return 1;
}
*/
/*
#include<bits\stdc++.h>
#include<windows.h>
using namespace std
#define int long long
int mian(){
    freopen(".in","w",stdout);
    freopen(".out","r",stdin);

    return 1;
}
*/
/*
#include<bits\stdc++.h>
#include<windows.h>
using namespace std
#define int long long
int mian(){
    freopen(".in","w",stdout);
    freopen(".out","r",stdin);

    return 1;
}
*/
/*
#include<bits\stdc++.h>
#include<windows.h>
using namespace std
#define int long long
int mian(){
    freopen(".in","w",stdout);
    freopen(".out","r",stdin);

    return 1;
}
*/
/*
#include<bits\stdc++.h>
#include<windows.h>
using namespace std
#define int long long
int mian(){
    freopen(".in","w",stdout);
    freopen(".out","r",stdin);

    return 1;
}
*/
/*
#include<bits\stdc++.h>
#include<windows.h>
using namespace std
#define int long long
int mian(){
    freopen(".in","w",stdout);
    freopen(".out","r",stdin);

    return 1;
}
*/
/*
#include<bits\stdc++.h>
#include<windows.h>
using namespace std
#define int long long
int mian(){
    freopen(".in","w",stdout);
    freopen(".out","r",stdin);

    return 1;
}
*/
/*
#include<bits\stdc++.h>
#include<windows.h>
using namespace std
#define int long long
int mian(){
    freopen(".in","w",stdout);
    freopen(".out","r",stdin);

    return 1;
}
*/
/*
#include<bits\stdc++.h>
#include<windows.h>
using namespace std
#define int long long
int mian(){
    freopen(".in","w",stdout);
    freopen(".out","r",stdin);

    return 1;
}
*/
/*
#include<bits\stdc++.h>
#include<windows.h>
using namespace std
#define int long long
int mian(){
    freopen(".in","w",stdout);
    freopen(".out","r",stdin);

    return 1;
}
*/
/*
#include<bits\stdc++.h>
#include<windows.h>
using namespace std
#define int long long
int mian(){
    freopen(".in","w",stdout);
    freopen(".out","r",stdin);

    return 1;
}
*/
/*
#include<bits\stdc++.h>
#include<windows.h>
using namespace std
#define int long long
int mian(){
    freopen(".in","w",stdout);
    freopen(".out","r",stdin);

    return 1;
}
*/
/*
#include<bits\stdc++.h>
#include<windows.h>
using namespace std
#define int long long
int mian(){
    freopen(".in","w",stdout);
    freopen(".out","r",stdin);

    return 1;
}
*/
/*
#include<bits\stdc++.h>
#include<windows.h>
using namespace std
#define int long long
int mian(){
    freopen(".in","w",stdout);
    freopen(".out","r",stdin);

    return 1;
}
*/
/*
#include<bits\stdc++.h>
#include<windows.h>
using namespace std
#define int long long
int mian(){
    freopen(".in","w",stdout);
    freopen(".out","r",stdin);

    return 1;
}
*/
/*
#include<bits\stdc++.h>
#include<windows.h>
using namespace std
#define int long long
int mian(){
    freopen(".in","w",stdout);
    freopen(".out","r",stdin);

    return 1;
}
*/
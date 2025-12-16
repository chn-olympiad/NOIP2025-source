#include <bits/stdc++.h>
using namespace std;
typedef long long LL;
//enum i->select i to buy 1
//else buy min 2
int n;LL m,xy=0x3f3f3f3f3f3f3f3fLL,ans=0LL,sum=0LL;
vector<LL> x;
int main(){
    freopen("candy.in","r",stdin);
    freopen("candy.out","w",stdout);
    LL a,b;scanf("%d%lld",&n,&m);
    for (int i=1;i<=n;++i){scanf("%lld%lld",&a,&b);x.push_back(a);xy=min(xy,a+b);}
    sort(x.begin(),x.end());
    ans=max(ans,((m/xy)<<1LL));
    for (int i=1;i<=n;++i){
        if ((sum+=x[i-1])>m){break;}
        ans=max(ans,i+(((m-sum)/xy)<<1LL));
    }
    printf("%lld\n",ans);
    return 0;
}

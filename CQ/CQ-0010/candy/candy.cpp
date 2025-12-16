#include<stdio.h>
#include<algorithm>
typedef long long ll;
constexpr int N{100000};
struct candy {
    int x,y;
};
candy c[N+5];
int main() {
    freopen("candy.in","r",stdin);
    freopen("candy.out","w",stdout);
    int n;ll m;
    scanf("%d%lld",&n,&m);
    for(int i=1;i<=n;i++) {
        scanf("%d%d",&c[i].x,&c[i].y);
    }
    std::sort(c+1,c+n+1,[&](const candy &x,const candy &y)->bool {
        return x.x+x.y<y.x+y.y;
    });
    std::sort(c+2,c+n+1,[&](const candy &x,const candy &y)->bool {
        return x.x<y.x;
    });
    auto calc([&](const ll &m)->ll {
        ll x{m/(c[1].x+c[1].y)};
        return (x<<1)+(m>=x*(c[1].x+c[1].y)+c[1].x);
    });
    ll ans{calc(m)};
    for(int i=2;i<=n;i++) {
        if((m-=c[i].x)<0) {
            break;
        }
        ans=std::max(ans,i-1+calc(m));
    }
    printf("%lld\n",ans);
    return 0;
}
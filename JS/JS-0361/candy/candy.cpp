#include<bits/stdc++.h>
using namespace std;
#define ll long long
#define maxn 200005

struct e{
    ll x,xy;
};

bool cmp1(e a,e b){
    return a.x<b.x;
}

ll n,m,cnt;
e c[maxn];


int main(){

    freopen("candy.in","r",stdin);
    freopen("candy.out","w",stdout);


    scanf("%lld%lld",&n,&m);
    ll x,y,cn=1e18+1;
    for(int i=1;i<=n;i++){
        scanf("%lld%lld",&x,&y);
        c[i].x=x;
        c[i].xy=x+y;
        cn=min(cn,c[i].xy);
    }



    sort(c+1,c+n+1,cmp1);

    cnt=(m/cn)*2;
    ll rest=m%cn;
    ll now=0,nowcnt=0;
    ll xx;
    for(int i=1;i<=n;i++){
        xx=c[i].x;
        if(xx<=rest){
            rest-=xx;
            cnt++;
            continue;
        }
        else{
            now+=xx;
            nowcnt++;

        }
        if(now<=(rest+cn)&&nowcnt>=2){
                cnt=cnt+nowcnt-2;
                rest=rest+cn-now;
                nowcnt=0;
                now=0;
        }
        if(now>(rest+cn)){
            break;
        }
    }

    printf("%lld\n",cnt);

    return 0;
}

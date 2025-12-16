#include<bits/stdc++.h>
using namespace std;
typedef long long LL;
const int maxn = 10e6+1;
int n;
LL m,he,ans=0;
struct Candy{
    LL x,y,he;
}candy[maxn];
bool cmp_he(Candy a,Candy b){
    return a.he<b.he;
}
bool cmp_cha(Candy a,Candy b){
    return a.x<b.x;
}
int main(){
    freopen("candy.in","r",stdin);
    freopen("candy.out","w",stdout);
    scanf("%d %lld",&n,&m);
    for(int i=1;i<=n;i++){
        scanf("%lld %lld",&candy[i].x,&candy[i].y);
        candy[i].he=candy[i].x+candy[i].y;
    }
    sort(candy+1,candy+n+1,cmp_he);
    while(m>=candy[1].he){
        m-=candy[1].he;
        ans+=2;
    }
    sort(candy+1,candy+n+1,cmp_cha);
    int j=1;
    while((m>=candy[j].x)&&j<=n){
        m-=candy[j].x;
        ans+=1;
        j+=1;
    }
    printf("%lld",ans);
}
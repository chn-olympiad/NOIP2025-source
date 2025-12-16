#include<bits/stdc++.h>
using namespace std;
namespace AfterTheRainStops{//雨停酱可爱捏～ 最喜欢雨停姐姐啦！
int a[100001];
void main(){
    int n;long long m;
    scanf("%d%lld",&n,&m);
    int mn=2147483647;
    for(int i=1,x,y;i<=n;++i)scanf("%d%d",&x,&y),mn=min(mn,x+y),a[i]=x;
    sort(a+1,a+n+1);
    long long res=0;
    for(int i=0;(m-=a[i])>=0&&i<=n;++i)
        res=max(res,i+m/mn*2);
    printf("%lld",res);
}
}
int main(){
    freopen("candy.in","r",stdin),freopen("candy.out","w",stdout);
    AfterTheRainStops::main();
    return 0;
}
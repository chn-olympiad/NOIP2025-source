#include <bits/stdc++.h>
#define ll long long
#define N 100000

using namespace std;

int n;
ll m,ans,_min=LLONG_MAX;
struct node{
    ll num[2];
    int op=0;
    bool operator<(const node &a)const{return num[op]<a.num[a.op];}
}a[N+2];

int main(){
    freopen("candy.in","r",stdin);
    freopen("candy.out","w",stdout);
    scanf("%d%lld",&n,&m);
    for(int i=1;i<=n;i++)   scanf("%d%d",&a[i].num[0],&a[i].num[1]),_min=min(_min,a[i].num[0]+a[i].num[1]);
    sort(a+1,a+n+1);
    for(int i=1;i<=n;i++){
        if(a[i].num[a[i].op]*2>_min)  break;
        m-=a[i].num[a[i].op];
        if(m<0) return 0&printf("%lld",ans);
        ans++;
        a[i].op^=1;
    }
    ans+=(m/_min)*2;
    m%=_min;
    sort(a+1,a+n+1);
    for(int i=1;i<=n;i++){
        m-=a[i].num[a[i].op];
        if(m<0) break;
        ans++;
    }
    printf("%lld",ans);
    return 0;
}
/*
大样例6没过，废了。
*/
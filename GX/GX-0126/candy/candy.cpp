#include<bits/stdc++.h>
#define N 100010
using namespace std;
int n, m, cnt=0;
long long ans=0, a[N], b[N];
struct goods{
    long long w;
    int p;
}t[N<<2];
inline int read(){
    char ch=getchar(); int x=0, f=1;
    while(!isdigit(ch)) {f=(ch=='-')?-1:1; ch=getchar();}
    while(isdigit(ch)) {x=x*10+(ch-'0'); ch=getchar();}
    return x*f;
}
bool check(long long x){
    long long sum=0;
    for(int i=1; i<=cnt; i++){
        long long tmp=0;
        if(t[i].p==1){
            tmp = (m-sum)/(t[i].w/2);
            if(tmp>1) tmp=1;
            x -= tmp;
            sum += tmp*(t[i].w/2);
        }
        else{
            tmp=(m-sum)/t[i].w;
            x -= tmp*2;
            sum += tmp*t[i].w;
        }
        if(x<=0) return true;
        if(sum>=m) return false;
    }
    return false;
}
bool cmp(goods x, goods y){
    if(x.w==y.w) return x.p > y.p;
    return x.w < y.w;
}
int main()
{
    freopen("candy.in", "r", stdin);
    freopen("candy.out", "w", stdout);
    n=read(), m=read();
    for(int i=1; i<=n; i++){
        scanf("%lld%lld", &a[i], &b[i]);
        t[++cnt].w=2*a[i], t[cnt].p=1;
        t[++cnt].w=a[i]+b[i], t[cnt].p=2;
    }
    sort(t+1, t+cnt+1, cmp);
    long long l=0, r=m; int mid;
    while(l<r){
        mid = l+r>>1;
        if(check(mid)){
            l = mid+1;
            ans = mid;
        }
        else r = mid;
    }
    printf("%lld\n", ans);
    return 0;
}

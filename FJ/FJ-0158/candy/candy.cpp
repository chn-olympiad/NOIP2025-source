#include<bits/stdc++.h>
using namespace std;
struct node{
    long long x,y,s;
};
node a[100010];
long long n,m,s,ans,tmp;
long long read(){
    long long x=0;char ac=getchar();
    while(ac<'0' || ac>'9') ac=getchar();
    while(ac>='0' && ac<='9') x=x*10+ac-'0',ac=getchar();
    return x;
}
bool cmp1(node a,node b){
    return a.s<b.s;
}
bool cmp2(node a,node b){
    return a.x<b.x;
}
int main(){
    freopen("candy.in","r",stdin);
    freopen("candy.out","w",stdout);
    n=read(),m=read();
    for(long long i=1;i<=n;i++)
        a[i].x=read(),a[i].y=read(),a[i].s=a[i].x+a[i].y;
    sort(a+1,a+n+1,cmp1),tmp=a[1].s;
    s+=((m/tmp)*2ll),m=m-(m/tmp)*tmp,ans=max(ans,s);
    sort(a+1,a+n+1,cmp2);
    for(long long i=1;i<=n;i++){
        if(m>=a[i].x) s++,m-=a[i].x;
        else if(i<n && a[i].x+a[i+1].x<tmp && m<a[i].x+a[i+1].x)
            m+=(tmp-a[i].x-a[i+1].x),i++;
        ans=max(ans,s);
        // printf("%lld %lld\n",s,ans);
    }
    return !printf("%lld",ans);
}
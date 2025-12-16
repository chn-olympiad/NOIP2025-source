#include <bits/stdc++.h>
using namespace std;
#define ll long long
inline ll read(){
    ll x=0; char ch; bool f=0;
    while(((ch=getchar())<'0'||ch>'9')&&ch!='-') ;
    if(ch=='-') f=1;
    else x=(ch^48);
    while((ch=getchar())>='0'&&ch<='9') x=(x<<1)+(x<<3)+(ch^48);
    return f?-x:x;
}
const int N=1e5+55;
int n;
ll m;
struct node{
    ll x,y;
}s[N];
bool cmp1(node t1,node t2){
    return t1.x<t2.x;
}
int main(){
    // system("diff -wB candy7.ans candy.out"); return 0;
    freopen("candy.in","r",stdin);
    freopen("candy.out","w",stdout);
    n=read(),m=read();
    for(int i=1;i<=n;i++){
        s[i].x=read(),s[i].y=read();
    }
    ll mn=s[1].x+s[1].y;
    for(int i=2;i<=n;i++){
        mn=min(mn,s[i].x+s[i].y);
    }
    sort(s+1,s+1+n,cmp1);
    ll ans=0;
    ll s1=0;
    for(int i=1;i<=n+1;i++){
        if(s1>m) break;
        ll t=m-s1; t=t/mn;
        ll v=i-1+t*2;
        ans=max(ans,v);
        s1=s1+s[i].x;
    }
    printf("%lld\n",ans);
    return 0;
}
/*
!noip@Nov29,2025:dream
an x cong xiao dao da
ran hou ru guo ci shi you ge y geng you,jiu xuan x,y,x,y
x xuan le qian ruo gan xiao
sheng xia wei x+y
*/
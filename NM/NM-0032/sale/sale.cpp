/*
0 1
3 2
1 3 5*/
#include<bits/stdc++.h>
using namespace std;
#define ll long long
#define mod 998244353
int c,t;
ll n,m;
ll a[100050];
struct Node{
    ll x;
    ll y;
    int q;
}xjb1[100050];
struct node{
    long double x;
    ll y;
    int q;
    int ix;
}xjb2[100050];
bool w[10];
bool cmp1(Node a ,Node b){
    if(a.x==b.x&&a.y==b.y)return a.q<=b.q;
    if(a.x==b.x)return a.y>=b.y;
    return a.x>=b.x;
}
bool cmp2(node a,node b){
    if(a.x==b.x&&a.y==b.y)return a.ix<=b.ix;
    if(a.x==b.x)return a.y>=b.y;
    return a.x>=b.x;
}
bool cmp4(Node a ,Node b){
    if(a.y==b.y)return a.q<=b.q;
    return a.y>=b.y;
}
bool check(int k){
    for(int i=1;i<=n;i++){
        w[i]=k&1;
        k>>=1;
    }
    for(int i=1;i<=n;i++){
        xjb1[i].x=a[i]-w[i]-1;
        xjb1[i].y=a[i];
        xjb1[i].q=w[i]+1;
        xjb2[i].x=a[i]*1.0/(w[i]+1);
        xjb2[i].y=a[i];
        xjb2[i].q=w[i]+1;
        xjb2[i].ix=i;
    }
    sort(xjb1+1,xjb1+n+1,cmp1);
    sort(xjb2+1,xjb2+n+1,cmp2);
    int ans1=0,ans2=0,ans3=0;
    int m2=m,m3=m;
    for(int i=1;i<=n;i++){
        if(m>=xjb1[i].q)m-=xjb1[i].q,ans1+=xjb1[i].y;
        if(m2>=xjb2[i].q)m2-=xjb2[i].q,ans2+=xjb2[i].y;
    }
    sort(xjb1+1,xjb1+n+1,cmp4);
    for(int i=1;i<=n;i++){
        if(m3>=xjb1[i].q)m3-=xjb1[i].q,ans3+=xjb1[i].y;
    }
    return (ans2==max(ans1,ans3));
}
int main(){
    freopen("sale.in","r",stdin);
    freopen("sale.out","w",stdout);
    scanf("%d%d",&c,&t);
    while(t--){
        scanf("%lld%lld",&n,&m);
        for(int i=1;i<=n;i++)
            scanf("%lld",&a[i]);
        int ans=0;
        int x=m;
        for(int i=0;i<(1<<n);i++){
            if(check(i)){ans++;}
            m=x;
        }
        printf("%lld\n",ans);
    }
    return 0;
}

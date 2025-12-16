#include<bits/stdc++.h>
#define ll long long
using namespace std;
ll n,m,ans,flag;
struct node{
    ll l,r,id;
}a[100001],g;
bool vis[100001];
bool cmp(node x,node y){
    if(x.l+x.r!=y.l+y.r)return x.l+x.r<y.l+y.r;
    else return x.l<y.l;
}
bool cmpx(node x,node y){
    if(x.l!=y.l)return x.l<y.l;
    else return x.l+x.r<y.l+y.r;
}
int main(){
    ios::sync_with_stdio(false);
    cin.tie(0);cout.tie(0);
    freopen("candy.in","r",stdin);
    freopen("candy.out","w",stdout);
    cin >>n >>m;
    for(int i=1;i<=n;i++) cin >>a[i].l >>a[i].r,a[i].id=i;
    sort(a+1,a+1+n,cmp);
    g=a[1];
    //for(int i=1;i<=3;i++) cout <<a[i].l <<" " <<a[i].r <<'\n';
    ll gsd=m/(g.l+g.r);ans=m/(g.l+g.r)*2;
    ll sy=m-(g.l+g.r)*(m/(g.l+g.r));
    sort(a+1,a+1+n,cmpx);/*
    for(int i=1;i<=n;i++){
        if((a[i].l*2<g.l+g.r || (a[i].l*2==g.l+g.r && a[i].l<=g.l)) && m>=a[i].l && a[i].id!=g.id) ans++,m-=a[i].l,vis[i]=1;
        else if(a[i].id==g.id && m>=a[i].l) flag=1,m-=a[i].l,ans++;
        //if(a[i-1].l==128) cout <<a[i].l <<" " <<a[i].r <<'\n';
    }*/
    ll flag=1;
    for(int i=1;i<=n;i++){
        if(a[i].l<=sy) sy-=a[i].l,ans++;
        else if(a[i].l+a[i+1].l<g.l+g.r && gsd) gsd--,sy+=g.r+g.l-a[i].l-a[i+1].l,i++;
        else if(flag && g.r>a[i].l) sy+=g.r-a[i].l,flag=0;
    }
    //cout <<endl;
    //cout <<flag <<" " <<m  <<" " <<g.l <<" " <<g.r<<'\n';
   /* if(flag && m>=g.r) ans++,m-=g.r;
    ll gs=m/(g.l+g.r);
    ans+=gs*2;
    m-=gs*(g.l+g.r);
    //cout <<ans <<" " <<m<<'\n';
    if(m>=g.l) ans++;
    else{
        ll cur=0;
        for(int i=1;i<=n;i++){
            if(a[i].id==g.id) continue;
            if(vis[i] && a[i].r<=m) cur=1;
            if(!vis[i] && a[i].l<=m) cur=1;
        }
        ans+=cur;
    }*/
    cout <<ans;
    return 0;
}

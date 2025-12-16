#include<bits/stdc++.h>
#define ll long long
using namespace std;
const ll N=1e5+10;
ll n,m;
struct node{
    ll x,y,sum;
}a[N];
ll prex[N];
ll prey[N];
ll mins;
bool cmp1(node l,node r){
    return l.x<r.x;}
bool cmp2(node l,node r){
return l.y<r.y;}
ll solve(){
    sort(a+1,a+n+1,cmp1);
    ll p=0;
    for(ll i=1;i<=n;i++) {
        prex[i]=a[i].x+prex[i-1];
        if(prex[i]<=mins) p=i;
    }
    int ans=0;
    for(ll i=0;i<=n;i++){
        if(m-prex[i]<0) break;
        int pm=m;
        int pans=0;
        pans+=i;
        pm-=prex[i];
        pans+=(pm/mins*2);
        ans=max(ans,pans);
    }
    return ans;
}
int main(){
    freopen("candy.in","r",stdin);
    freopen("candy.out","w",stdout);
    mins=LONG_MAX;//gai
    cin>>n>>m;
    for(ll i=1;i<=n;i++){
        scanf("%d%d",&a[i].x,&a[i].y);
        a[i].sum=a[i].x+a[i].y;
        mins=min(mins,a[i].sum);
    }

    cout<<solve();
    //for(int i=1;i<=n;i++) cout<<a[i].x<<" "<<a[i].y<<endl;;
    return 0;
}
/*
3 15
1 7
2 3
3 1
*/

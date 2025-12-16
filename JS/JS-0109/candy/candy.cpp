#include <bits/stdc++.h>
using namespace std;
#define ll long long
const int N=1e5+3;
struct node{
    int x,y;
}a[N];
bool cmp(node u,node v){
    if((u.x+u.y)==(v.x+v.y)) return u.x<v.x;
    return (u.x+u.y)<(v.x+v.y);
}
int b[N];
int main(){
    freopen("candy.in","r",stdin);
    freopen("candy.out","w",stdout);
    ios::sync_with_stdio(false);
    cin.tie(0),cout.tie(0);
    int n;
    ll m,ans=0;
    cin>>n>>m;
    for(int i=1;i<=n;i++){
        cin>>a[i].x>>a[i].y;
    }
    sort(a+1,a+n+1,cmp);
    ll grp=(a[1].x+a[1].y);
    for(int i=1;i<=n;i++) b[i]=a[i].x;
    int st=b[1];
    sort(b+2,b+n+1);
    int i=2;
    while(i<=n-1){
        if(b[i]+b[i+1]<grp){
            ans+=2;
            m-=(b[i]+b[i+1]);
            i+=2;
            continue;
        }
        else break;
    }
    ll d=m/grp;
    ans+=(2*d);
    m-=d*grp;
    if((i==(n+1)) && m>=st) {ans++; cout<<ans; return 0;}
    if((i==(n+1)) ) {cout<<ans; return 0;}
    if(m>=(st+b[i])) {ans+=2; cout<<ans; return 0;}
    if(m>=min(st,b[i])) {ans++; cout<<ans; return 0;}
    cout<<ans;
    return 0;
}
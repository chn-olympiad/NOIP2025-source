#include<iostream>
#include<algorithm>
#include<queue>
#define int long long
using namespace std;
const int N=1e5+5;
int n,m,f;
struct node{int x,y;}a[N];
int ans,p=1;
priority_queue<int> q;
int get1(int m){
    int v=m/f*2;m%=f;
    if(m>=a[p].x) m-=a[p].x,v++;
    if(m>=a[p+1].x) m-=a[p+1].x,v++;
    return v;
}
int get2(int m){
    int v=0;
    if(m>=a[p].x) m-=a[p].x,v++;
    v=+m/f*2;m%=f;
    if(m>=a[p+1].x) m-=a[p+1].x,v++;
    return v;
}
int get3(int m){
    int v=0;
    if(m>=a[p].x) m-=a[p].x,v++;
    if(m>=a[p+1].x) m-=a[p+1].x,v++;
    v=+m/f*2;m%=f;
    return v;
}
signed main(){
    freopen("candy.in","r",stdin);
    freopen("candy.out","w",stdout);
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    cin>>n>>m;
    for(int i=1;i<=n;i++){
        cin>>a[i].x>>a[i].y;
        if(a[p].x+a[p].y>a[i].x+a[i].y||(a[p].x+a[p].y==a[i].x+a[i].y&&a[p].x>a[i].x)){
            p=i;
        }
    }
    f=a[p].x+a[p].y,p=0;
    sort(a+1,a+1+n,[&](const node a,const node b){
        return a.x<b.x;
    });
    a[n+1].x=1e18;
    for(int i=1;i<=n;i+=2){
        if(a[i].x+a[i+1].x<=f){
            if(p) ans+=2,m-=a[p].x+a[p+1].x;
            p=i;
        }
    }
    if(!p) p=1;
    cout<<ans+max({get1(m),get2(m),get3(m)})<<'\n';
    return 0;
}
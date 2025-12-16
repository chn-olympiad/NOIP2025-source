#include<bits/stdc++.h>
using namespace std;
#define int long long
const int N=1e5+5;
int n,m,minn,k,mid,ans;
struct node{
    int x,y;
}c[N];
bool cmp(node a,node b){
    return a.x<b.x;
}
signed main(){
    freopen("candy.in","r",stdin);
    freopen("candy.out","w",stdout);
    cin>>n>>m;
    cin>>c[1].x>>c[1].y;
    minn=c[1].x+c[1].y;
    for(int i=2;i<=n;i++){
        cin>>c[i].x>>c[i].y;
        if(minn>c[i].x+c[i].y) minn=c[i].x+c[i].y;
    }
    mid=ceil(minn/2);
    sort(c+1,c+n+1,cmp);
    while(c[++k].x<mid){
        if(m>=c[k].x) m-=c[k].x,ans++;
        else{
            cout<<ans;
            return 0;
        }
    }
    ans+=floor(m/mid);
    if(m%mid>=c[k].x) ans++;
    cout<<ans;
    return 0;
}
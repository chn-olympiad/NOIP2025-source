#include<bits/stdc++.h>
using namespace std;
#define ll long long
const int N=1e5+5;
struct node{
    ll x,y;
}c[N];
bool cmp(node a,node b){
    return a.x<b.x;
}
int n;
ll m,mn=INT_MAX;
ll num,jl=INT_MAX;
int main(){
    freopen("candy.in","r",stdin);
   freopen("candy.out","w",stdout);
    ios::sync_with_stdio(false);
    cin.tie(0);
    cout.tie(0);
    cin>>n>>m;
    for(int i=1;i<=n;i++){
        cin>>c[i].x>>c[i].y;
        mn=min(mn,c[i].x+c[i].y);
    }
    /*for(int i=1;i<=n;i++){
        if(mn<c[i].x*2)   continue;
        cout<<c[i].x<<' '<<c[i].y<<'\n';
    }*/
    sort(c+1,c+n+1,cmp);
    for(int i=1;i<=n;i++){
        if(c[i].x<=c[i].y&&c[i].x*2<mn&&c[i].x<=m){
            num++;m-=c[i].x;
            swap(c[i].x,c[i].y);
        }
        jl= min(jl,c[i].x);
    }
    //cout<<num<<' '<<m<<' '<<mn<<' '<<jl<<'\n';
    cout<<num+m/mn*2+(m%mn)/jl<<'\n';
    return 0;
}

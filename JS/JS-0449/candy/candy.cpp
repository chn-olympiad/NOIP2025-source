#include<bits/stdc++.h>
#define int long long
using namespace std;
const int N=1e5+10,M=1e4+10,inf=1e9+10;
struct node{
    int x,y;
}c[N];
int n,m;
int x[N];
int arr[N];
int mxy=inf;
bool cmp(node a,node b){
    return a.x<b.x;
}
int ans,res;
signed main(){
    ios::sync_with_stdio(false),cin.tie(0);
    cout.tie(0);
    freopen("candy.in","r",stdin);
    freopen("candy.out","w",stdout);
    cin>>n>>m;
    for(int i=1; i<=n; i++){
        cin>>c[i].x>>c[i].y;
        mxy=min(mxy,c[i].x+c[i].y);
    }
    sort(c+1,c+n+1,cmp);
    for(int i=1; i<=n; i++){
        x[i]=c[i].x;
    }
    for(int i=1; i<=n; i++) {
        arr[i]=arr[i-1]+x[i];
    }
    for(int i=0; i<=n; i++){
        ans=i+(m-arr[i])/mxy*2;
        res=max(res,ans);
    }
    cout<<res<<endl;
    return 0;
}

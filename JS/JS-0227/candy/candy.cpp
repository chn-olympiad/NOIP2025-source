#include<bits/stdc++.h>
#define ll long long
using namespace std;
const int N=1e5+10;
int n;
ll m;
struct node{
    ll x,y;
}a[N];
bool cmp(node x,node y){
    return x.x<y.x;
}
int main(){
    freopen("candy.in","r",stdin);freopen("candy.out","w",stdout);
    ios::sync_with_stdio(false);cin.tie(0);cout.tie(0);
    cin>>n>>m;
    ll minn=2e9;
    for(int i=1;i<=n;i++){
        cin>>a[i].x>>a[i].y;
        minn=min(minn,a[i].x+a[i].y);
    }
    sort(a+1,a+1+n,cmp);
    ll sum=0,ans=0;
    for(int i=0;i<=n;i++){
        sum+=a[i].x;
        ans=max(ans,(m-sum)/minn*2+i);
    }
    cout<<ans<<'\n';
    return 0;
}
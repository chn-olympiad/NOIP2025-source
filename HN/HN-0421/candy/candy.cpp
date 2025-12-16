#include<bits/stdc++.h>
#define int long long
#define N 1000005
using namespace std;
int n,m,res,res2;
struct node{
    int x,y,sum,id;
}a[N];
signed main(){
    freopen("candy.in","r",stdin);
    freopen("candy.out","w",stdout);
    cin.tie(0)->sync_with_stdio(0);
    cin>>n>>m;
    for(int i=1;i<=n;i++) cin>>a[i].x>>a[i].y,a[i].sum=a[i].x+a[i].y,a[i].id=i;
    sort(a+1,a+n+1,[](node x,node y){
        return x.sum<y.sum;
    });
    int su=a[1].sum;
    sort(a+1,a+n+1,[](node x,node y){
        return x.x<y.x;
    });
    int s=0;
    for(int i=0;i<=n;i++){
        s+=a[i].x;
        res=max(res,(m-s)/su*2+i);
    }
    cout<<res;
}
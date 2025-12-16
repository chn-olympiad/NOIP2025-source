#include<bits/stdc++.h>
#define int long long
using namespace std;
const int N=1e5+10;
struct node{
    int x,y;
}a[N];
bool cmp1(node a,node b){
    return a.x<b.x;
}
bool cmp2(node a,node b){
    return a.x+a.y<b.x+b.y;
}
int n,m,sum[N],ans;
signed main(){
    freopen("candy.in","r",stdin);
    freopen("candy.out","w",stdout);
    cin>>n>>m;
    for(int i=1;i<=n;i++){
        cin>>a[i].x>>a[i].y;
    }
    sort(a+1,a+1+n,cmp1);
    for(int i=1;i<=n;i++){
        sum[i]=a[i].x+sum[i-1];
    }
    sort(a+1,a+1+n,cmp2);
    for(int i=0;i<=n;i++){
        if(sum[i]>m)break;
        ans=max(ans,i+(m-sum[i])/(a[1].x+a[1].y)*2);
    }
    cout<<ans;
    return 0;
}

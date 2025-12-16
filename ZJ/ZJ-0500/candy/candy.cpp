#include<bits/stdc++.h>
using namespace std;
#define int long long
const int N=1e5+7;
int n,m;
struct node{
    int x,y;
}a[N];
int sum[N];
bool cmp1(node x,node y){
    return x.x+x.y<y.x+y.y;
}
bool cmp2(node x,node y){
    return x.x<y.x;
}
signed main(){
    freopen("candy.in","r",stdin);
    freopen("candy.out","w",stdout);
    ios::sync_with_stdio(0);cin.tie(0);cout.tie(0);
    cin>>n>>m;
    for(int i=1;i<=n;i++) cin>>a[i].x>>a[i].y;
    sort(a+1,a+1+n,cmp1);
    int ans=0,s=a[1].x+a[1].y,x=m/s;
    sort(a+1,a+1+n,cmp2);
    for(int i=1;i<=n;i++) {
    	sum[i]=sum[i-1]+a[i].x;
    	int res=i,m1=m-sum[i],xx=m1/s;
    	res+=xx*2;
    	ans=max(ans,res);
	}
	int u1i=lower_bound(sum+1,sum+1+n,m-x*s)-sum;
    if(sum[u1i]>m-x*s) u1i--;
    ans=max(ans,x*2+u1i);
    cout<<ans;
    return 0;
}

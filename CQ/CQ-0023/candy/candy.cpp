#include<bits/stdc++.h>
#define ll long long
using namespace std;
const int N=1e5+5;
int n;
ll m,ans,b[N];
struct node{
	ll x,y;
	bool operator < (node aa) const{
		return x<aa.x;
	}
}a[N];
int main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(0),cout.tie(0);
	cin>>n>>m;
	ll minn=1e16;int id=0;
	for(int i=1;i<=n;i++){
		cin>>a[i].x>>a[i].y;
	}
	sort(a+1,a+n+1);
	for(int i=1;i<=n;i++){
		if(a[i].x+a[i].y<=minn){
			minn=a[i].x+a[i].y;id=i;
		}
	}
	ll sum=0,num=0;
	for(int i=0;i<=n;i++){
		if(i==id)continue;
		sum+=a[i].x;
		if(i>0)num++;
		if(sum>m)break;
		ll now=m-sum;
		ll res=num;
		ll cnt=now/minn;
		res+=cnt*2;now-=cnt*minn;
		if(now>=a[id].x){
			res++;
		}
		ans=max(ans,res);
	}
	cout<<ans;
	return 0;
}

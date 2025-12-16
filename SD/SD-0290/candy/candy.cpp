#include<bits/stdc++.h>
#define ll long long
using namespace std;
const int N=1e5+5; 
struct node{
	ll x,y;
}a[N];
ll n,m,minn=0x3f3f3f3f3f3f3f3f,ans,sum;
bool cmp(node x,node y){
	return x.x<y.x;
}
int main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);cout.tie(0);
	cin>>n>>m;
	for(int i=1;i<=n;i++){
		cin>>a[i].x>>a[i].y;
		minn=min(minn,a[i].x+a[i].y);
	}
	ans=sum=m/minn*2; m%=minn;
	sort(a+1,a+n+1,cmp);
	for(int i=1;i<=n;i++){
		if(m<a[i].x) sum-=2,m+=minn;
		m-=a[i].x; sum++;
		ans=max(ans,sum);
	}
	cout<<ans;
	return 0;
} 

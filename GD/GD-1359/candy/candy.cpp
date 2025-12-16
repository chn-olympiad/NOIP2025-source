#include<bits/stdc++.h>
#define ll long long
using namespace std;
const int N=1e5+5;
ll n,m;
struct Node{
	ll x,y;
	int id;
}a[N];
ll minn=3e9+5;
bool cmp(Node x,Node y){
	return x.x<y.x;
}
ll cnt;
ll ans;
ll sum;
ll t;
ll p;
ll u;
int main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	cin>>n>>m;
	for(int i=1;i<=n;i++){
		int l,r;
		scanf("%d %d",&l,&r);
		a[i].x=l;a[i].y=r;
		if(a[i].x+a[i].y<minn){
			p=i;
			u=a[i].x;
		}
		minn=min(minn,a[i].x+a[i].y);
		a[i].id=i;
	}
	ll g=m%minn;
	sort(a+1,a+1+n,cmp);
	for(int i=1;i<=n;i++){
		if(a[i].id==p)continue;
		sum+=a[i].x;
		t++;
		if((m-sum)%minn<u)ans=max(ans,t+(m-sum)/minn*2);
		else ans=max(ans,t+(m-sum)/minn*2+1);
	}
	for(int i=1;i<=n;i++){
//		if(a[i].id==p)continue;
		if(a[i].x>g)break;
		g-=a[i].x;
		cnt++;
	}
	cout<<max(m/minn*2+cnt,ans);
	return 0;
} 

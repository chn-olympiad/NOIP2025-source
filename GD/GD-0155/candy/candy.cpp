#include<bits/stdc++.h>
#define ll long long
using namespace std;
const ll N=1e6+7,inf=3e18+7;
ll n,m,ans;
struct candy{
	ll x,y,id;
}a[N];
ll mid=inf,mi,c[N];
bool cmp(candy x,candy y){return x.x<y.x;}
bool vis[N];
int main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	scanf("%lld%lld",&n,&m);
	for(ll i=1;i<=n;i++){
		scanf("%lld%lld",&a[i].x,&a[i].y);
		a[i].id=i;
		if((a[i].x+a[i].y)<mid){
			mid=a[i].x+a[i].y;
		}
	}
	sort(a+1,a+1+n,cmp);
	for(ll i=1;i<=n-2;i++){
		if(vis[a[i].id])continue;
		if(a[i+2].x+a[i+3].x<mid){
			ans+=2;
			m=m-a[i].x-a[i+1].x;
			vis[a[i].id]=1,vis[a[i+1].id]=1;
		}
		else break;
	}
	ll k=m/mid;
	m=m-k*mid;
	ans+=2*k;
	for(int i=1;i<=n;i++){
		if(vis[a[i].id])c[i]=a[i].y;
		else c[i]=a[i].x;
	}
	sort(c+1,c+1+n);
	for(int i=1;i<=n;i++){
		if(m>=c[i]){
			m-=c[i],ans++;	
		}
	}	
	printf("%lld",ans);
	fclose(stdin);
	fclose(stdout);
	return 0;
}
/*
8 9 10 16 33 37 43 69 71 81 90 105 107 128
8 9 10 16 33 37 43 69 71 81 90 105 107
*/

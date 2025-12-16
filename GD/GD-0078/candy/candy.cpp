#include<bits/stdc++.h>
#define pii pair<int,int>
#define fi first
#define se second
#define pb push_back
#define N 100005
#define int long long
using namespace std;
const int INF=1e18;
int n,m,ans;
struct node{
	int x,y;
	bool operator < (const node a)const{
		return x<a.x;
	}
}a[N];
signed main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	scanf("%lld%lld",&n,&m);
	int mi=INF;
	for(int i=1;i<=n;i++){
		scanf("%lld%lld",&a[i].x,&a[i].y);
		mi=min(mi,a[i].x+a[i].y);
	}
	sort(a+1,a+1+n);
	int sum=0;
	ans=m/mi*2;
	for(int i=1;i<=n;i++){
		sum+=a[i].x;
		ans=max(ans,(m-sum)/mi*2ll+i); 
	}
	printf("%lld",ans);
	return 0;
}

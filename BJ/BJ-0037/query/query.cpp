#include <bits/stdc++.h>
using namespace std;
#define ll long long
#define ul unsigned long long
#define pb push_back
const int N=5e4+5;
const ll INF=1e18;
ll ans[N],a[N],pre[N];
vector<ll> mx[N];
struct Rg{int l,r;ll val;};
bool operator<(Rg x,Rg y){return x.val<y.val;}
priority_queue<Rg> q;
int main(){
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	int n,Q;scanf("%d",&n);
	for(int i=1;i<=n;i++){
		scanf("%lld",&a[i]);
		pre[i]=pre[i-1]+a[i];
	}
	int lim=n>3000?32:n;
	for(int i=1;i<=n;i++) mx[i].resize(lim+5);
	for(int l=1;l<=lim&&l<=n;l++){
		for(int i=1;i<=n;i++){
			Rg x={i,i+l-1,pre[i+l-1]-pre[i-1]};
			if(i+l-1<=n) q.push(x);
			while(q.top().r<i) q.pop();
			mx[i][l]=q.top().val;
			// printf("%lld ",)
		}
		while(!q.empty())q.pop();
	}
	scanf("%d",&Q);
	for(int i=1;i<=Q;i++){
		int l,r;scanf("%d%d",&l,&r);
		ul out=0;
		for(int j=1;j<=n;j++){
			ans[j]=-INF;
			for(int k=l;k<=r;k++){
				ans[j]=max(ans[j],mx[j][k]);
			}
			out^=((ul)ans[j]*j);
		}
		printf("%llu\n",out);
	}
	return 0;
}
#include<bits/stdc++.h>
using namespace std;
#define ll long long
#define maxn 200010
ll n,a[maxn],b[maxn],tot,ans,m;
struct keen{
	ll cost,type;
}q[maxn];
bool cmp(keen a,keen b){
	if(a.cost==b.cost) return a.type>b.type;
	return a.cost<b.cost;
}
int main(){
	ios::sync_with_stdio(false);
	cin.tie(0); cout.tie(0);
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	cin>>n>>m;
	for(int i=1;i<=n;i++) cin>>a[i]>>b[i];
	for(int i=1;i<=n;i++) q[++tot].cost=a[i],q[tot].type=1;
	for(int i=1;i<=n;i++) q[++tot].cost=a[i]+b[i],q[tot].type=2;
	sort(q+1+n,q+1+tot,cmp);
	sort(q+1,q+1+n,cmp);
	ans=(m/q[n+1].cost)*2;
	for(int i=1;i<=n;i++){
		if(m<q[i].cost) break;
		m-=q[i].cost;
		ans=max((m/q[n+1].cost)*2+i,ans);
	}
	cout<<ans;
	return 0;
}

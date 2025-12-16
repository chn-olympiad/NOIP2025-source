#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
const int N=1e5+5;
int n;
ll m,K,ans=0,orix,rem2[N<<1];
struct Node {ll val; int id;} rem[N<<1];
bool cmp(Node a,Node b) {return a.val<b.val;}
struct CANDY {ll x,y;} c[N];
bool cmpx(CANDY a,CANDY b) {return a.x<b.x;}
int main() {
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	ios::sync_with_stdio(0);cin.tie(0);cout.tie(0);
	cin>>n>>m; c[0].x=c[0].y=1e18; int p=0;
	for (int i=1;i<=n;i++) {
		cin>>c[i].x>>c[i].y;
		if (c[i].x+c[i].y<c[p].x+c[p].y) p=i;
	}
	K=c[p].x+c[p].y; orix=c[p].x; c[p].x=1e18;
	sort(c+1,c+n+1,cmpx); int tot1=0,tot2=0;
	for (int i=1;i<n;i+=2) {
		if (c[i].x+c[i+1].x<K&&m>=c[i].x+c[i+1].x) {
			if (i+3>n||c[i+2].x+c[i+3].x>K) {
				for (int j=1;j<i;j++) rem[++tot1]={c[j].y,0};
				for (int j=i;j<=n;j++) rem[++tot1]={c[j].x,j};
				rem[++tot1]={orix,0}; break;
			}
			else ans+=2,m-=(c[i].x+c[i+1].x);
		}
		else {
			for (int j=1;j<i;j++) rem[++tot1]={c[j].y,0};
			for (int j=i;j<=n;j++) rem[++tot1]={c[j].x,j};
			rem[++tot1]={orix,0};
			break;
		}
	}
	ll cnt=m/K; ans+=(cnt*2),m-=(cnt*K);
	sort(rem+1,rem+tot1+1,cmp);
	for (int i=1;i<=tot1;i++) {
		if (m>=rem[i].val) {
			m-=rem[i].val,ans++;
			if (rem[i].id) rem2[++tot2]=c[rem[i].id].y;
		}
		else break;
	}
	sort(rem2+1,rem2+tot2+1);
	for (int i=1;i<=tot2;i++)
		if (m>=rem2[i]) m-=rem2[i],ans++;
	cout<<ans<<"\n";
	return 0;
}
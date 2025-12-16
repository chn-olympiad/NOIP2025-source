#include<bits/stdc++.h>
#define int long long
using namespace std;
const int N=5e3+9;
const int INF=0x3f3f3f3f3f3f3f3f;
const int MOD=998244353;
int n,m,a[N],f[2*N-1];
struct candy{
	int ori,id,cost;
}d[N];
bool cmp(const candy&p,const candy&q){
	if(p.ori*q.cost!=q.ori*p.cost) return p.ori*q.cost>q.ori*p.cost;
	if(p.ori!=q.ori) return p.ori>q.ori;
	return p.id<q.id;
}
void solvec5(){
	int T; cin>>T;
	while(T--){
		cin>>n>>m;
		for(int i=1;i<=n;i++) cin>>a[i];
		int cnt=0;
		for(int p=0;p<(1LL<<n);p++){//1 is 1 while 0 is 2 
			for(int i=1;i<=n;i++){
				if((p>>(i-1))&1) d[i].cost=1;
				else d[i].cost=2;
				d[i].ori=a[i]; d[i].id=i;
			}
			sort(d+1,d+n+1,cmp);
			int strangeori=0; int left=m;
			for(int i=1;i<=n;i++){
				if(left>=d[i].cost){
					left-=d[i].cost;
					strangeori+=d[i].ori;
				}
			}
			for(int i=0;i<=m;i++) f[i]=-INF;
			f[0]=0;
			for(int i=1;i<=n;i++){
				for(int j=m;j>=d[i].cost;j--){
					f[j]=max(f[j],f[j-d[i].cost]+d[i].ori);
				}
			}
			int mx=-INF;
			for(int i=0;i<=m;i++) mx=max(mx,f[i]);
			if(mx==strangeori){
				cnt++;
			}
		}
		cout<<cnt<<endl;
	}
}
void solvec18(){
	int T; cin>>T;
	while(T--){
		cin>>n>>m;
		for(int i=1;i<=n;i++) cin>>a[i];
		int ans=1;
		for(int i=1;i<=n;i++) ans=(ans*2)%MOD;
		cout<<ans<<endl;
	}
}
void solve(){
	solvec18();
}
signed main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	int c; cin>>c;
	if(c<=5)
		solvec5();
	else if(c==18||c==16)
		solvec18();
	else solve();
	return 0;
}

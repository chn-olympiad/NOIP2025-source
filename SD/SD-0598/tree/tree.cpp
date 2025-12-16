#include<bits/stdc++.h>
#define int long long
using namespace std;
const int N=8010;
vector<int> g[N];
int t,n,m;
struct node{
	int d,si,x,q,fa,maxx;
}tr[N];
bool cmp(node a,node b){
	return a.d>b.d;
}
bool cmp2(node a,node b){
	return a.x<b.x;
}
signed main(){
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	scanf("%lld",&t);
	while(t--){
		scanf("%lld%lld",&n,&m);
		for(int i=1;i<=n;i++){
			tr[i].maxx=-1;
		}
		int ans=0;
		tr[1].d=0;tr[1].fa=1;
		for(int i=2;i<=n;i++){
			int v;
			scanf("%lld",&v);
			g[v].push_back(i);
			tr[i].fa=v;
			tr[i].d=tr[v].d+1;
			tr[i].x=i;
		}
		for(int i=1;i<=n;i++){
			tr[i].si=g[i].size();
		}
		for(int i=n;i>=1;i--){
			if(tr[i].si==0){
				tr[i].q=tr[tr[i].fa].maxx+1;
			}
			else{
				tr[i].q=tr[i].maxx+1;
			}
			tr[tr[i].fa].maxx=max(tr[tr[i].fa].maxx,tr[i].q);
		}
		for(int i=1;i<=n;i++){
			if(tr[i].si==0){
				if(tr[i].q==0){
					ans+=1;
				}
				else{
					ans+=0;
				}
			}
			else{
				ans+=tr[i].q+1;
			}
		}
		cout<<ans<<"\n";
	}
} 

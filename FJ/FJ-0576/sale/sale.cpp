#include<bits/stdc++.h>
#define int long long
#define mod 998244353
using namespace std;
int c,t,n,m,a[5001],w[5001],q,s,e,x;
pair<int,int>b[5001];
inline bool cmp(int i,int j){
	return i>j;
}
inline void dfs(int o){
	if(o==n+1){
		for(int i=1;i<=n;i++){
			b[i]=make_pair(a[i]/w[i],a[i]);
		}
		sort(b+1,b+n+1);
		q=m;
		x=0;
		for(int i=n;i>=1;i--){
			e=b[i].second/b[i].first;
			if(e<=q){
				q-=e;
				if(e==1){
					x=b[i].second;
				}
			}
			else{
				if(x==0){
					s++;
					return;
				}
				if(e==2&&q==1){
					int j=i;
					while(j>=2&&e==2){
						j--;
						e=b[j].second/b[j].first;
					}
					if(e==2){
						if(b[i].second<=x){
							s++;
						}
					}
					else{
						if(b[i].second<=x+b[j].second){
							s++;
						}
					}
				}
				else{
					s++;
				}
				return;
			}
		}
		s++;
		return;
	}
	w[o]=1;
	dfs(o+1);
	w[o]=2;
	dfs(o+1);
}
signed main(){
	cin.tie(nullptr)->sync_with_stdio(0);
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	cin>>c>>t;
	while(t--){
		s=0;
		cin>>n>>m;
		for(int i=1;i<=n;i++){
			cin>>a[i];
			a[i]*=2;
		}
		sort(a+1,a+n+1,cmp);
		dfs(1);
		cout<<s<<'\n';
	}
	return 0;
} 

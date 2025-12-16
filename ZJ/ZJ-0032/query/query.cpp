#include<bits/stdc++.h>
#define ll long long
#define pa pair<int,ll>
#define fi first
#define se second
#define N 500050
using namespace std;
int a[N];
vector<int> vis[N];
int wen[N];
ll ans[1050][50050];
ll pre[N];
pa zhan[N];
ll num[N];
int main(){
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	int n;scanf("%d",&n);
	for(int i=1;i<=n;i++)scanf("%d",&a[i]);
	for(int i=1;i<=n;i++)pre[i]=pre[i-1]+a[i];
	int q;scanf("%d",&q);
	for(int i=1;i<=q;i++){
		int l,r;scanf("%d%d",&l,&r);
		for(int j=l;j<=r;j++)vis[j].push_back(i);
		for(int j=1;j<=n;j++){
			ans[i][j]=-1e18;
		}
	}
	for(int i=1;i<=n;i++){
		if(!vis[i].empty()){
			int he=1,ta=0;
			for(int l=1;l<=n-i+1;l++){
				ll ans=pre[l+i-1]-pre[l-1];
				while(he<=ta&&zhan[ta].se<=ans)ta--;
				ta++;
				zhan[ta].fi=l;
				zhan[ta].se=ans;
				while(zhan[he].fi<=l-i)he++;
				num[l]=zhan[he].se;
			}
			for(int l=n-i+2;l<=n;l++){
				while(zhan[he].fi<=l-i)he++;
				num[l]=zhan[he].se;
			}
			int siz=vis[i].size();
			for(int k=0;k<siz;k++){
				int id=vis[i][k];
				for(int j=1;j<=n;j++){
					ans[id][j]=max(ans[id][j],num[j]);
				}
			}
		}
	}
	for(int i=1;i<=q;i++){
		unsigned long long shuchu=0;
		for(int j=1;j<=n;j++){
			unsigned long long kj=ans[i][j];
			shuchu^=(kj*j);
		}
		printf("%llu\n",shuchu);
	}
	return 0;
}

#include<bits/stdc++.h>
#define mod 998244353
#define int long long
using namespace std;
int c,t,n,m,a[10005],reall,fake,ans;
struct xx{
	int yj,xj;
	bool operator<(xx x){
		if(yj*x.xj!=x.yj*xj)return yj*x.xj>x.yj*xj;
		return yj>x.yj;
	}
}now[10005],bf[10005];
void dfs(int res,int to,int col){
	if(res<0)return;
	if(to==n){
		reall=max(reall,col);
		return;
	}
	dfs(res-now[to].xj,to+1,col+now[to].yj);
	dfs(res,to+1,col);
}
void sfd(){
	int res=m;
	for(int i=0;i<n;i++)
		bf[i]=now[i];
	sort(now,now+n);
	for(int i=0;i<n;i++)
		if(res>=now[i].xj){
			fake+=now[i].yj;
			res-=now[i].xj;
		}
	for(int i=0;i<n;i++)
		now[i]=bf[i];
}
void choose(int to){
	if(to==n){
		reall=fake=0;
		dfs(m,0,0);
		sfd();
		if(reall==fake){
			ans++;
			ans%=mod;
		}
		return;
	}
	now[to].xj=1;
	choose(to+1);
	now[to].xj=2;
	choose(to+1);
}
signed main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(0);
	cout.tie(0);
	cin>>c>>t;
	while(t--){
		cin>>n>>m;
		for(int i=0;i<n;i++)
			cin>>a[i];
		if(n<=10){
			ans=0;
			for(int i=0;i<n;i++)
				now[i].yj=a[i];
			choose(0);
			cout<<ans<<'\n';
			continue;
		}
		if(m==2*n-1){
			int r=1;
			for(int i=0;i<n;i++){
				r*=2;
				r%=mod;
			}
			cout<<r<<'\n';
			continue;
		}
		if(m==2*n-2){
			int r=1;
			for(int i=0;i<n;i++){
				r*=2;
				r%=mod;
			}
			int mon=LONG_LONG_MAX,moon=LONG_LONG_MAX;
			for(int i=0;i<n;i++){
				if(a[i]<mon){
					moon=mon;
					mon=a[i];
				}
				else moon=min(moon,a[i]);
			}
			if(mon*2<=moon)cout<<r<<'\n';
			else if(mon==moon)cout<<r<<'\n';
			else cout<<(r-1)%mod<<'\n';
			continue;
		}
					ans=0;
			for(int i=0;i<n;i++)
				now[i].yj=a[i];
			choose(0);
			cout<<ans<<'\n';
			continue;
	}	
	return 0;
}
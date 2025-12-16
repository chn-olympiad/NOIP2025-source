#include <bits/stdc++.h>
using namespace std;
#define ull  unsigned long long
const int N=1e5+10;
struct cnd{
	ull x,y;
}f[N];
ull ans,cnt,n,m;
int ad[N],vis[N];
void dfs(int x){
	if(m<0){
		ans=max(ans,cnt);return;
	}
	if(x==n+1){
		ans=max(ans,cnt);return;
	}
	for(int i=1;i<=n;i++){
		if(x%2==1){
			if(vis[i]==0){
				m-=f[i].x;
				vis[i]++;
				cnt++;
				dfs(x+1);
				cnt--;vis[i]--;m+=f[i].x;
			}
		}
		else if(x%2==0){
			if(vis[i]==1){
				m-=f[i].y;
				vis[i]--;
				cnt++;
				dfs(x+1);
				cnt--;vis[i]++;m+=f[i].y;
			}
		}
	}
}
int main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	cin>>n>>m;
	if(n==1){
		for(int i=1;i<=n;i++){
			cin>>f[i].x>>f[i].y;
		}int x=0;
		for(int i=1;;i++){
			if(i%2){
				x+=f[1].x;
			}
			else{
				x+=f[1].y;
			}
			if(x<=m)ans++;
			else break;
		}
		cout<<ans<<endl;
	}
	else if(n==2){
		for(int i=1;i<=n;i++){
			cin>>f[i].x>>f[i].y;tot[i]=f[i].x+f[i].y;
		}
		int maxn=max(tot[1],tot[2]);
		if(maxn==tot[1]){
			int x=0;
			for(int i=1;;i++){
				if(i%2){
					x+=f[1].x;if(x<=m)ans++;
					else {x-=f[1].x;break;}
				}
				else{
					x+=f[1].y;
					if(x<=m)ans++;
					else {x-=f[1].y;break;}
				}
			}
			if(x+f[2].x<=m)ans++;cout<<ans<<endl;
		}
		else if(maxn==tot[2]){
			int x=0;
			for(int i=1;;i++){
				if(i%2){
					x+=f[2].x;if(x<=m)ans++;
					else {x-=f[2].x;break;}
				}
				else{
					x+=f[2].y;
					if(x<=m)ans++;
					else {x-=f[2].y;break;}
				}
			}
			if(x+f[1].x<=m)ans++;cout<<ans<<endl;
		}
	}
	else if(n<=10){
		for(int i=1;i<=n;i++){
			cin>>f[i].x>>f[i].y;//f[i].ad=f[i].x-f[i].y;
		}
		dfs(1);
		cout<<ans<<endl;
	}
	else{
		ull minn=0x3f3f3f3f;
		for(int i=1;i<=n;i++){
			cin>>f[i].x>>f[i].y;ad[i]=f[i].x+f[i].y;
			minn=min(f[i].x,minn);
		}
		if(f[1].x==f[1].y)cout<<m/minn<<endl;
		else{
			ull minn=0x3f3f3f3f;
			sort(ad+1,ad+n+1);
			ans+=m/ad[1]*2;
			for(int i=1;i<=n;i++){
				minn=min(f[i].x,minn);
			}
			ans=ans+(m-ans/2*ad[1])/minn;
			cout<<ans<<endl;
		}
	}
	return 0;
}

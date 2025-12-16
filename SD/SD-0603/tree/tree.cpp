#include<bits/stdc++.h>
using namespace std;
int tt,n,m;
int fa[8001],pa[8001],cnt,t[8001];
bool cmp(int a,int b){return a>b;}
int main(){
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(0);
	cout.tie(0);
	cin>>tt;
	while(tt--){
		cnt=0;
		memset(fa,0,sizeof(fa));
		memset(pa,0,sizeof(pa));
		memset(t,0,sizeof(t));
		fa[1]=1;
		cin>>n>>m;
		for(int i=2;i<=n;i++){
			cin>>fa[i];
		}
		if(m<=2){
			if(m==1){
				cout<<n+1<<'\n';
				continue;
			}
			else{
				int ans=1;
				for(int i=1;i<=n;i++){
					if(fa[i]==1)cnt++,pa[cnt]=i;
				}
				sort(fa+1,fa+n+1,cmp);
				int x=fa[1];
				for(int i=1;i<=n;i++){
					if(fa[i]==1)continue;
					if(fa[i]!=x){
						x=fa[i];
						ans++;
					}
					else{
						t[fa[i]]++;
					}
				}
				int maxx=-1;
				for(int i=cnt;i>=1;i--){
					if(pa[i]!=1){
						maxx=max(maxx,t[pa[i]]);
						ans+=t[pa[i]]+1;
					}
				}
				ans+=maxx+1;
				cout<<ans<<'\n';
			}
		}
		if(m==n-1){
			int ans=0;
			for(int i=1;i<=n;i++)ans+=i;
			cout<<ans<<'\n';
		}
	}
	return 0;
} 

#include<iostream>
#include<cstdio>
#include<cstring>
#define ll long long
using namespace std;
ll n,m,dd[8008],ans,db,fa[8005],T,lz[8008]
,z[8005],ym[15][15];
struct edge{
	ll q,z,xg;
}ed[16005];
void fjq(ll q,ll z){
	ed[++db]={q,z,dd[q]},dd[q]=db;
}
void dfs(ll d){
	if(d>n){
		memset(ym,0,sizeof(ym));
		for(ll i=1;i<=n;i++){
			ll dd=i;
			ym[dd][z[dd]]=1;
			while(fa[dd]){
				dd=fa[dd];
				ym[dd][z[i]]=1;
			}
//			<<endl;
//			<<z[i]<<' ';
		}
//		cout<<endl;
//		cout<<"|:"<<endl;
		ll da=0,dda;
		for(ll i=1;i<=n;i++){
			dda=0;
			for(ll j=0;j<n;j++){
//				cout<<ym[i][j]<<' ';
				if(ym[i][j])dda=j+1;
				else break;
			}
//			cout<<endl<<dda<<'\n';
			da+=dda;
		}
//		if(z[1]==3&&z[2]==2&&z[3]==0&&z[4]==0&&z[5]==1){
////			cout<<":"<<da<<endl;
////			for(ll i=1;i<=n;i++){
////				cout<<z[i]<<' ';
////			}
////			cout<<endl;
//			for(ll i=1;i<=n;i++){
//				dda=0;
//				for(ll j=0;j<n;j++){
//					cout<<ym[i][j]<<' ';
//				}
//				cout<<endl;
//			}
//		}
		ans=max(ans,da);
		return;
	}
//	cout<<d<<' '<<fa[d]<<' '<<z[fa[d]]<<endl;
	for(ll i=0;i<z[fa[d]];i++){
		z[d]=i;
		dfs(d+1);
	}
}
//void fz()
//void dfs1(ll root){
//	for(ll i=dd[root];i;i=ed[i].xg){
//		ll to=ed[i].z;
//		if(to==fa[root])continue;
//		dfs1(to);
//		if(gj[lz[root]]<=gj[to]){
//			lz[root]=to;
//		}
//	}
//	if(!lz[root]){
//		zz[root]=0;
//	}
//}
int main(){
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	scanf("%lld",&T);
	while(T--){
		db=0;
		memset(ed,0,sizeof(ed));
		scanf("%lld%lld",&n,&m);
		z[0]=n;
		for(ll i=2;i<=n;i++){
			scanf("%lld",&fa[i]);
			fjq(fa[i],i),fjq(i,fa[i]);
		}
		dfs(1);
		printf("%lld\n",ans);
		continue;
	}
	return 0;
}

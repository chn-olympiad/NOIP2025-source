#include<bits/stdc++.h>
using namespace std;
typedef long long i64;
typedef unsigned int u32;
typedef unsigned long long u64;
typedef __int128 i128;
const int N=1e4;
vector<int> e[N];
int n,m;
int w[N];
int ans=0;
bitset<32> mexx[N];
int dm[N];
int cdfs(int u,int fa){
	mexx[u][w[u]]=1;
	int res=0;
	for(int v:e[u]){
		if(v==fa)continue;
		res+=cdfs(v,u);
		mexx[u]=mexx[u]|mexx[v];
	}
	for(int i=0;i<=9;i++){
		if(mexx[u][i]==0){res+=i;break;}
	}
	return res;
}
void dfs(int u){
	if(u==n+1){
		ans=max(cdfs(1,0),ans);
		for(int i=1;i<=n;i++)mexx[i].reset();
		return ;
	}
	for(int i=0;i<n;i++){
		w[u]=i;
		dfs(u+1);
	}
	return ;
}
void dfs1(int u,int fa){
	int lfy=1;
	for(int v:e[u]){
		if(v==fa)continue;
		lfy=0;
		dfs1(v,u);
		mexx[u]=mexx[v]|mexx[u];
	}
	if(lfy){w[u]=0;mexx[u][0]=1;ans+=1;return ;}
	for(int i=0;i<=5;i++){
		if(mexx[u][i]==0){
			w[u]=i;mexx[u][i]=1;
			ans+=(i+1);
			break;
		}
	}	
	return ;
}
void dfs2(int u,int fa,int dep){
	int lfy=1;
	for(int v:e[u]){
		if(v==fa)continue;
		lfy=0;
		dfs2(v,u,dep+1);
	}
	if(lfy&&dep==3){
		dm[fa]++;
		return ;
	}
	return ;
}
int main(){
	
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	
	int T;cin>>T;
	while(T--){
		cin>>n>>m;
		ans=0;
		for(int i=2;i<=n;i++){
			int fa;cin>>fa;
			e[i].push_back(fa);
			e[fa].push_back(i);
		}
		if(n<=7){
			dfs(1);
			cout<<ans<<'\n';
		}
		else if(m<=2){
			dfs1(1,0);
			dfs2(1,0,1);
			int pt2=0;
			for(int i=1;i<=n;i++){
				if(dm[i]>1){
					pt2=max(pt2,(dm[i]-1));
				}
			}
			cout<<ans+pt2<<'\n';
		}
		for(int i=0;i<=n;i++)e[i].clear(),mexx[i].reset();
		for(int i=0;i<=n;i++)w[i]=0,dm[i]=0;
	}
	

	return 0;
}
/*
sakanaction 834.194 - eureka

常常想起了，发丝被晚霞训染的你
这里是东京
高楼林立，遮蔽着天空
还未曾感觉到，你所说的寂寞
这里是东京
我只是在匆匆忙忙的活着
忽然又想起，母亲收割鱼腥草的背影 
这里是东京
城市里居住着许多如爬山虎一样向上爬的人
还未曾感觉到，你所说的寂寞
这里是东京
我只是在匆匆忙忙的活着
何时才能结束呢，当风吹过的时候，匆匆忙忙，匆匆忙忙
何时才能结束呢，似乎全然没有意义，匆匆忙忙，匆匆忙忙
何时才能结束呢，当高墙立起的时候，匆匆忙忙，匆匆忙忙
何时才能结束呢，似乎全然没有意义，匆匆忙忙，匆匆忙忙
时间啊，时间啊，时间在颤抖
月色啊，月色啊，月色在颤抖
你还想对我再说什么呢？
*/


//为什么要攀登？因为山就在那里。
#include<bits/stdc++.h>
#define mrx 0x3f3f3f3f3f3f3f3f
#define int long long
using namespace std;
inline int read(){
	int num=0,flag=1;
	char ch=getchar();
	while(ch>'9'||ch<'0'){
		if(ch=='-') flag=-1;
		ch=getchar();
	}
	while(ch>='0'&&ch<='9'){
		num=(num<<3)+(num<<1)+(ch^48);
		ch=getchar();
	}
	return num*flag;
}
char wshthxdsdg[45];
inline void write(int num){
	int flag=0;
	if(!num) return putchar('0'),void();
	if(num<0) putchar('-'),num=-num;
	while(num){
		wshthxdsdg[++flag]=(num%10)^48;
		num/=10;
	}
	for(int i=flag;i;i--) putchar(wshthxdsdg[i]);
}
inline void print(int num){
	write(num);
	putchar('\n');
}
inline void out(int num){
	write(num);
	putchar(' ');
}
inline int ksm(int a,int b,int mod){
	int res=1;
	while(b){
		if(b&1) res=res*a%mod;
		a=a*a%mod,b>>=1;
	}
	return res%mod;
}
int _;
int n,m;
int fa[8010];
int deep[8010];
int depmx;
bool vis[8010];
int val[8010];
int dfn[8010],id,mp[8010];
int g[8010];
vector<int> p[8010];
int ans;
bool viss[8010];
bool visss[8010];
int son[8010];
int res[8010];
queue<int> q;
void dfs(int now){
	dfn[now]=++id;
	mp[id]=now;
	g[now]=1;
	son[now]=0;
	for(auto to:p[now]){
		if(to==fa[now]) continue;
		deep[to]=deep[now]+1;
		depmx=max(depmx,deep[to]);
		dfs(to);
		son[now]++;
		g[now]+=g[to]; 
	}
}
int solve(int now){
	for(int i=0;i<=n+1;i++) vis[i]=0;
	for(int id=dfn[now];id<=dfn[now]+g[now]-1;id++){
//		cout<<now<<' '<<mp[id]<<'\n';
		vis[val[mp[id]]]=1;
	}
	for(int i=0;i<=n+1;i++) if(!vis[i]) return i;
	return 0;
}
void sol(){
	int res=0;
	for(int i=1;i<=n;i++) res+=solve(i);
	ans=max(res,ans);
}
void web(int now){
	if(now>n){
		sol();
		return ;
	}
	for(int i=0;i<=n;i++){
		val[mp[now]]=i;
		web(now+1);
	}
}

signed main(){
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	_=read();
	while(_--){
		for(int i=1;i<=n;i++) son[i]=res[i]=g[i]=vis[i]=viss[i]=visss[i]=0;
		id=0;
		depmx=0;ans=0;
		for(int i=1;i<=n;i++) p[i].clear();
		n=read(),m=read();
		for(int i=2;i<=n;i++){
			fa[i]=read();
			son[fa[i]]++;
			p[fa[i]].push_back(i);
			p[i].push_back(fa[i]);
		}
		deep[1]=0;
		dfs(1);
		if(n<=7){
			web(1);
			print(ans);
		}else{
			int mxn=0,idd=0;
			for(int i=1;i<=n;i++){
				if(son[i]>mxn){
					mxn=son[i];idd=i;
				}
			}
			int flag=-1;
			for(auto to:p[idd]){
				if(to==fa[idd]) continue;
				val[to]=++flag;
				visss[to]=1;
				son[to]=1;
			}
			son[idd]=0;
			ans=1;
			for(int i=1;i<=n;i++) if(!son[i]) q.push(i);
			while(!q.empty()){
				int now=q.front();
				if(viss[now]) continue;
				q.pop();
				val[now]=++flag;
				son[fa[now]]--;
				if(!son[fa[now]]) q.push(fa[now]);
			}
			ans=0;
			for(int i=1;i<=n;i++) ans+=solve(i);
			print(ans);
		} 
	}
	return 0;
}
/*
已经开始接受退役的实事了
T2的计数让我彻底死心
没啥好争的了
退役快乐！ 
再见，OI 
*/

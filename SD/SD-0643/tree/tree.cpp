#include<bits/stdc++.h>
#define int long long
using namespace std; 
inline int read(){
	int x=0,f=1;
	char ch=getchar();
	while(ch<'0'||ch>'9'){
		if(ch=='-') f=-1;
		ch=getchar();
	}
	while(ch>='0'&&ch<='9'){
		x=x*10+ch-48;
		ch=getchar();
	}
	return x*f;
}
vector<int> tu[8005];
int dep[8005],maxdep,dian[8005],ans,mm[8005],cnt,ff[8005],n,m,maxx;
void dfs(int x,int fa){
	dep[x]=dep[fa]+1;
	maxdep=max(maxdep,dep[x]);
	for(auto ed:tu[x]){
		if(ed==fa) continue;
		dfs(ed,x);
	}
}
void jisuan(int x,int fa){
	mm[++cnt]=dian[x];
	for(auto ed:tu[x]){
		if(ed==fa) continue;
		jisuan(ed,x);
	}
}
void ddd(int x){
	if(x==n+1){
		ans=0;
		for(int i=1;i<=n;i++){
			cnt=0;
			jisuan(i,ff[i]);
			sort(mm+1,mm+cnt+1);
			int len=unique(mm+1,mm+cnt+1)-mm-1;
			int f=0;
			for(int j=1;j<=len;j++){
				if(mm[j]!=j-1){
					ans+=j-1;
					f=1;
					break;
				}
			}
			if(!f) ans+=len;
		}
		maxx=max(maxx,ans);
		return ;
	}
	for(int i=1;i<=7;i++){
		dian[x]=i;
		ddd(x+1);
	}
} 
signed main(){
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	int T=read();
	while(T--){
		n=read(),m=read();
		for(int i=1;i<n;i++){
			ff[i]=read();
			tu[i].push_back(ff[i]);
			tu[ff[i]].push_back(i);
		}
		if(n<=7){
			maxx=0;
			ddd(1);
			cout<<maxx<<'\n';
			continue;
		}
		maxdep=0;
		dfs(1,0);
		for(int i=1;i<=n;i++){
			dian[i]=maxdep-dep[i];
		}
		ans=0;
		for(int i=1;i<=n;i++){
			cnt=0;
			jisuan(i,ff[i]);
			sort(mm+1,mm+cnt+1);
			int len=unique(mm+1,mm+cnt+1)-mm-1;
			int f=0;
			for(int j=1;j<=len;j++){
				if(mm[j]!=j-1){
					ans+=j-1;
					f=1;
					break;
				}
			}
			if(!f) ans+=len;
		}
		cout<<ans<<'\n';
	}
	return 0;
}

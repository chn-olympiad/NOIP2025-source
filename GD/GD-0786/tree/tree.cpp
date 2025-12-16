#include<bits/stdc++.h>
using namespace std;
#define int long long
#define freeopen(file,mod,stream) freopen(file,mod,stream)
#define fropen(file,mod,stream) freopen(file,mod,stream)
#define frropen(file,mod,stream) freopen(file,mod,stream)
#define furry(file,mod,stream) freopen(file,mod,stream)
#define fd(file,mod,stream) freopen(file,mod,stream)
#define fk_cf(file,mod,stream) freopen(file,mod,stream)
inline int read(){
	int f=1,sum=0;
	char ch=getchar();
	while(!(ch>='0'&&ch<='9')){
		if(ch=='-')f=-1;
		ch=getchar();
	}
	while(ch>='0'&&ch<='9'){
		sum=(sum<<3)+(sum<<1)+ch-'0';
		ch=getchar();
	}
	return sum*f;
} 
int T;
int n,m;
vector<int>e[500005];
int dep[8005];
int wgh[8005];
int zson[8005];
int a[8005];
void dfs(int u,int pre){
	dep[u]=dep[pre]+1;
	wgh[u]=1;
	zson[u]=0;
	for(auto v:e[u]){
		if(v==pre)continue;
		dfs(v,u);
		wgh[u]+=wgh[v];
		if(wgh[v]>wgh[zson[u]]){
			zson[u]=v;
		}
	}
}
int ans;
int js(int u,int pre,bool locked,bool gx){
	//cout<<"Begin("<<u<<"):"<<ans<<"\n";
	int xnsum=0;
	if(!locked)a[u]=0;
	if(wgh[u]==1){
		
		if(a[u]==0&&gx){
			//cout<<"ADD:found 0\n";
			++ans;
			return 1;
		}
		return 0;
	}
	int lightsonsum=0;
	for(auto v:e[u]){
		if(v==pre)continue;
		if(v!=zson[u]){
			int lastans=ans;
			lightsonsum+=js(v,u,false,false);
		}
	}
	js(zson[u],u,false,gx);
	int lightson=(wgh[u]-wgh[zson[u]]-1);
	int addsum=dep[u]*lightson;
	if(!locked){
		if(addsum>=lightsonsum){
			a[u]=a[zson[u]]+lightson+1;
			if(gx){
				//cout<<"ADD:Zson+lightson+1\n";
				ans+=a[u]+1;
			}
			xnsum+=a[u]+1;
		}
		else{
			a[u]=a[zson[u]]+1;
			if(gx){
				//cout<<"ADD:lightson is free\n";
				ans+=a[u]+1;
			}
			xnsum=a[u]+1;
			for(auto v:e[u]){
				if(v==pre)continue;
				if(v!=zson[u]){
					xnsum+=js(v,u,false,true);
				}
			}
		}
	}	
	//cout<<"End("<<u<<"):"<<ans<<"\n";
	return xnsum;
}
signed main(){
	freeopen("tree.in","r",stdin);
	freeopen("tree.out","w",stdout);
	T=read();
	while(T--){
		ans=0;
		n=read();
		m=read();	
		for(int i=1;i<=n;++i){
			e[i].clear();
		}
		for(int i=2;i<=n;++i){
			int u=read();
			e[u].push_back(i);
		}
		if(m==1){
			printf("%lld\n",n+1);
			continue;
		}
		dep[0]=-1;
		dfs(1,0);
		js(1,0,false,true);
		/*
		for(int i=1;i<=n;++i){
			cout<<a[i]<<"|";
		}
		*/
		printf("%lld\n",ans);
	}
	
}
/*
Wang la!
Hao silly am I!
This year is over!


Luogu 3k kkk_sc03
Luogu cz chen_zhe
Luogu xht
Luogu no*p
Luogu UKE ***************
Luogu IDE(lost)
Luogu Traning
Luogu blog
Luogu Accepted
Luogu TLE
Luogu MLE
Luogu Wrong answer
Luogu 
Luogu
Luogu
Luogu
Luogu
Luogu
Luogu
Luogu
Luogu
Luogu
Luogu
Luogu
Luogu
Luogu
Luogu
Luogu
Luogu
Luogu
Luogu
Luogu
Luogu
Luogu
Luogu
Luogu
Luogu
Luogu
Luogu
Luogu
Luogu
Luogu
Luogu
Luogu
Luogu
Luogu
Luogu
Luogu
Luogu
Luogu
Luogu
Luogu
Luogu
freeopen
freeopen
freeopen
freeopen
freeopen
freeopen
freeopen
freeopen
freeopen
freeopen
freeopen
freeopen
freeopen
freeopen
freeopen
freeopen
freeopen
freeopen
freeopen
freeopen
freeopen
freeopen
freeopen
freeopen
freeopen
freeopen
freeopen
freeopen
freeopen
freeopen
freeopen
freeopen
freeopen
freeopen
freeopen
freeopen
freeopen
freeopen
freeopen
freeopen
freeopen
freeopen
freeopen
freeopen
freeopen
freeopen
freeopen
freeopen
freeopen
freeopen
freeopen
freeopen
freeopen
freeopen
freeopen
freeopen
freeopen
freeopen
freeopen
sto,orz,afo,
sto,orz,afo,
sto,orz,afo,
sto,orz,afo,
sto,orz,afo,
sto,orz,afo,
sto,orz,afo,
sto,orz,afo,
sto,orz,afo,
sto,orz,afo,
sto,orz,afo,
sto,orz,afo,
sto,orz,afo,
sto,orz,afo,
cnt_broken=3;

I am furry lover!
Puro!
*/

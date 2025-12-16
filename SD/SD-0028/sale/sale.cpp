#include<bits/stdc++.h>
#define ll long long
#define pii pair<int,int>
#define pll pair<ll,ll>
#define pli pair<ll,int>
#define pil pair<int,ll>
#define ull unsigned long long
#define Ckmax(x,y) x=max((x),(y))
#define Ckmin(x,y) x=min((x),(y))
using namespace std;
const int N=5005;
const int IINF=0x3f3f3f3f;
const ll LINF=0x3f3f3f3f3f3f3f3fll;

inline void FileIO(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
}

template<typename Type>
inline void read(Type &res){
	Type x=0,f=1;
	char c=getchar();
	while(!isdigit(c)){
		if(c=='-') f=-1;
		c=getchar();
	}
	while(isdigit(c)){
		x=(x<<3)+(x<<1)+(c^48);
		c=getchar();
	}
	res=x*f;
}

int TID,T,n,m,a[N];

const ll mod=998244353;

namespace Subtask1{
	ll w[15];
	int p[15];
	int c1,c2;
	ll s1[N],s2[N],ans;
	
	bool Cmp(int x,int y){
		if(a[x]*w[y]!=a[y]*w[x]) return a[x]*w[y]>a[y]*w[x];
		else return a[x]>a[y];		
	}
	
	void Calc(){
		for(int i=1;i<=n;i++) p[i]=i;
		sort(p+1,p+n+1,Cmp);
		ll sum=0,now=0;
		for(int i=1;i<=n;i++){
			if(now+w[p[i]]<=m){
				now+=w[p[i]];
				sum+=a[p[i]];
			}
		}
		ll res=0;
		c1=0,c2=0;
		for(int i=1;i<=n;i++){
			if(w[p[i]]==1) ++c1,s1[c1]=s1[c1-1]+a[p[i]];
			else ++c2,s2[c2]=s2[c2-1]+a[p[i]];
		}
		for(int i=0;i<=min(c1,m);i++) Ckmax(res,s1[i]+s2[min(c2,(m-i)/2)]);
		if(res==sum) ++ans;
//		printf("W: "); for(int i=1;i<=n;i++) printf("%d ",w[i]); puts("");
//		printf("P: "); for(int i=1;i<=n;i++) printf("%d ",p[i]); puts("");
//		printf("Res=%lld,Sum=%lld\n",res,sum);
	}
	
	void dfs(int x){
		if(x>n) return Calc();
		w[x]=1;
		dfs(x+1);
		w[x]=2;
		dfs(x+1);
	}
	
	void Solve(){
		ans=0;
		dfs(1);
		printf("%lld\n",ans);
	}
}

namespace Subtask18{
	void Solve(){
		ll ans=1;
		for(int i=1;i<=n;i++) (ans<<=1)%=mod;
		printf("%lld\n",ans);
	}
}

void Solve(){
	read(n),read(m);
	for(int i=1;i<=n;i++) read(a[i]);
	if(TID<=5) Subtask1::Solve();
	else Subtask18::Solve();
}

signed main(){
	FileIO();
	read(TID),read(T);
	while(T--) Solve();
	return 0;
}

/*
0 1
3 2
1 3 5

*/


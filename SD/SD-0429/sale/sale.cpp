#include<iostream>
#include<iomanip>
#include<cstring>
#include<cstdio>
#include<queue>
#define int long long
using namespace std;
bool Test_MLE_start;
constexpr int N=5005,mod=998244353;
bool flgA=1;
int CID,_=1,n,m,ans=0,a[N],vis[N],dp[N],fac[N];
struct node{
	double xjb;
	int x,y,id;
	friend bool operator <(const node A,const node B){
		if(A.xjb==B.xjb){
			if(A.y==B.y) return A.id>B.id;
			return A.y<B.y;
		}return A.xjb<B.xjb;
	}
};
priority_queue<node> q;
inline int reads(){
	int c=getchar(),x=0,f=1;
	while(c<'0'||c>'9'){if(c=='-') f=-1;c=getchar();}
	while(c>='0'&&c<='9'){x=(x<<3)+(x<<1)+(c^'0');c=getchar();}
	return x*f;
} 
inline void files(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
}
inline void clr(){
//	Don't Forget!
	ans=0;
}
bool check(){
	int tp=m,cnt=0;
	while(!q.empty()) q.pop();
	for(int i=1;i<=n;i++) q.push(node{(double)a[i]*1.0/vis[i],a[i],vis[i],i});
	for(int i=1;i<=n;i++){
		int p=q.top().x,c=q.top().y;q.pop();
		if(tp>=c) tp-=c,cnt+=p;
	}memset(dp,0,sizeof(dp));
	for(int i=1;i<=n;i++){
		for(int j=m;j>=vis[i];j--) dp[j]=max(dp[j],dp[j-vis[i]]+a[i]);
	}return cnt>=dp[m];
}
void dfs(int idx){
	if(idx>n){
		if(check()){
			ans++;
		}
		return;
	}vis[idx]=1;
	dfs(idx+1);
	vis[idx]=2;
	dfs(idx+1);
}
bool Test_MLE_end;
signed main(){
//	printf("%lf Mb\n",(&Test_MLE_end-&Test_MLE_start-1)/1024.0/1024.0);
	files();
	CID=reads(),_=reads();
	while(_--){
		clr();n=reads(),m=reads();
		for(int i=1;i<=n;i++){
			a[i]=reads();
			if(a[i]!=a[i-1]) flgA=0;
		}if(flgA){
			fac[0]=1;
			for(int i=1;i<=n;i++) fac[i]=fac[i-1]*2%mod;
			printf("%lld\n",fac[n]);
		}else{dfs(1);printf("%lld\n",ans);}
	}return 0;
}


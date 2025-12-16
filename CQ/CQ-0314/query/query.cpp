#include <bits/stdc++.h>
#define int long long
#define ull unsigned long long
using namespace std;
namespace YSY{
	const int N=5e4+5,INF=1e10;
	int n,q,maxr,a[N],sum[N],res[10005][10005];
	ull ans[N];
	int res2[N][35],maxn[35][7],Log[35];//solve2
	struct Query{int l,r,id;}Q[N];
	struct Myque{
		int fr=1,tl,Idx[N],Val[N];
		inline void push(int idx,int v){
			while(fr<=tl&&Val[tl]<v) tl--;
			Idx[++tl]=idx,Val[tl]=v;
		}
		inline void pop(int idx){if(Idx[fr]==idx) fr++;}
		inline int front(){return Val[fr];}
	}Que;
	int Max[N];
	void Build(int k,int l,int r,int i){
		if(l==r){Max[k]=res[i][l];return;}
		int mid=(l+r)>>1;
		Build(k<<1,l,mid,i),Build(k<<1|1,mid+1,r,i);
		Max[k]=max(Max[k<<1],Max[k<<1|1]);
	}
	int Query(int k,int l,int r,int x,int y){
		if(l>y||r<x) return -INF;
		if(x<=l&&r<=y) return Max[k];
		int mid=(l+r)>>1;
		return max(Query(k<<1,l,mid,x,y),Query(k<<1|1,mid+1,r,x,y));
	}
	void Solve1(){
		for(int i=1;i<=n;i++) sum[i]=sum[i-1]+a[i];
		for(int len=1;len<=maxr;len++){
			Que.fr=1,Que.tl=0;
			for(int i=1;i<=n;i++){
				if(i+len-1<=n) Que.push(i+len-1,sum[i+len-1]-sum[i-1]);
				res[i][len]=Que.front();
				if(i>=len) Que.pop(i);
			}
		}
		for(int i=1;i<=n;i++){
			Build(1,1,maxr,i);
			for(int j=1;j<=q;j++)
				ans[j]^=(ull)i*(ull)Query(1,1,maxr,Q[j].l,Q[j].r);
		}
		for(int i=1;i<=q;i++) cout<<ans[i]<<'\n';
	}
	void Solve2(){
		for(int i=1;i<=n;i++) sum[i]=sum[i-1]+a[i];
		for(int len=1;len<=maxr;len++){
			Que.fr=1,Que.tl=0;
			for(int i=1;i<=n;i++){
				if(i+len-1<=n) Que.push(i+len-1,sum[i+len-1]-sum[i-1]);
				res2[i][len]=Que.front();
				if(i>=len) Que.pop(i);
			}
		}
		for(int i=2;i<=maxr;i++) Log[i]=Log[i/2]+1;
		for(int i=1;i<=n;i++){
			for(int j=1;j<=maxr;j++) maxn[j][0]=res2[i][j];
			for(int k=1;k<=5;k++)
				for(int j=1;j+(1<<k)-1<=maxr;j++)
					maxn[j][k]=max(maxn[j][k-1],maxn[j+(1<<(k-1))][k-1]);
			for(int j=1;j<=q;j++){
				int d=Log[Q[j].r-Q[j].l+1];
				int t=max(maxn[Q[j].l][d],maxn[Q[j].r-(1<<d)+1][d]);
				ans[j]^=(ull)i*(ull)t;
			}
		}
		for(int i=1;i<=q;i++) cout<<ans[i]<<'\n';
	}
	inline void Solve3(){
		for(int i=1;i<=n;i++) sum[i]=sum[i-1]+a[i];
		for(int j=1;j<=q;j++){
			Que.fr=1,Que.tl=0;
			int len=Q[j].l;
			for(int i=1;i<=n;i++){
				if(i+len-1<=n) Que.push(i+len-1,sum[i+len-1]-sum[i-1]);
				ans[j]^=(ull)i*(ull)Que.front();
				if(i>=len) Que.pop(i);
			}
			cout<<ans[j]<<'\n';
		}
	}
	inline void Main(){
		cin>>n;
		for(int i=1;i<=n;i++) cin>>a[i];
		cin>>q;
		for(int i=1;i<=q;i++) cin>>Q[i].l>>Q[i].r,Q[i].id=i,maxr=max(maxr,Q[i].r);
		if(n<=30000){Solve1();return;}
		if(maxr<=32){Solve2();return;}
		Solve3();
	}
}
signed main(){
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(0),cout.tie(0);
	YSY::Main();
	return 0;
}


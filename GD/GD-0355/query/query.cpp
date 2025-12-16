#include<bits/stdc++.h>
using namespace std;
// MAX V = 1e5
#define MAXN 50000
#define MAXQ 1024
#define ll long long
#define ull unsigned ll
namespace SOLVE{
int n,q;
int a[MAXN+1];
ll f[MAXN+2];
int g[MAXN+2];
ll s[MAXN+1];
struct node{
	ll val;
	int l,r;
}b[MAXN*2+1];
ull res;
#define fi first
#define se second
#define mst(x) memset(x,0,sizeof(x))
vector<int> pos[MAXN+1];
node L[MAXN*2+1],R[MAXN*2+1];
void solveE(int l,int r){
	int m=0;
	for(int i=1;i<=n-l+1;++i){
		b[++m]={s[i+l-1]-s[i-1],i,i+l-1};
	}
	deque<ll> dq;
	ull res=0;
	for(int i=1,lt=1,rt=1;i<=n;++i){
		while(lt<=m&&b[lt].r<i){
			if(!dq.empty()&&b[lt].val==dq.front())dq.pop_front();
			++lt;
		}
		while(rt<=m&&b[rt].l<=i){
			while(!dq.empty()&&b[rt].val>dq.back())dq.pop_back();
			dq.push_back(b[rt].val);
			++rt;
		}
		res^=1ull*i*dq.front();
	}
	printf("%llu\n",res);
}
int Lq[MAXQ+1],Rq[MAXQ+1];
namespace N32{
ll f[MAXN+1][33][33];
ll g[MAXN+1][33];
void solve(){
	for(int len=1;len<=32;++len){
		int m=0;
		for(int i=1;i<=n-len+1;++i){
			b[++m]={s[i+len-1]-s[i-1],i,i+len-1};
		}
		deque<ll> dq;
		for(int i=1,lt=1,rt=1;i<=n;++i){
			while(lt<=m&&b[lt].r<i){
				if(!dq.empty()&&b[lt].val==dq.front())dq.pop_front();
				++lt;
			}
			while(rt<=m&&b[rt].l<=i){
				while(!dq.empty()&&b[rt].val>dq.back())dq.pop_back();
				dq.push_back(b[rt].val);
				++rt;
			}
//			res^=1ull*i*dq.front();
			g[i][len]=dq.front();
		}
	}
	for(int k=1;k<=n;++k)
	for(int i=1;i<=32;++i){
		f[k][i][i]=g[k][i];
		for(int j=i+1;j<=32;++j){
			f[k][i][j]=max(f[k][i][j-1],g[k][j]);
		}
	}
	for(int i=1;i<=q;++i){
		ull res=0;
		for(int j=1;j<=n;++j){
			res^=1ull*j*f[j][Lq[i]][Rq[i]];
		}
		printf("%llu\n",res);
	}
}
}//N32
namespace BAOLI{
ll k[MAXN+1],f[MAXN+2];
#define MAXINF 0x7fff'ffff'ffff'ffff
void BAOLI(){
	for(int i=1;i<=q;++i){
		int l=Lq[i],r=Rq[i];
		ull res=0;
		for(int j=1;j<=n;++j)k[j]=-MAXINF;
		for(int j=1;j<=n;++j){
			if(j+l-1>n)break;
			for(int v=0;v<=n+1;++v)f[v]=-MAXINF;
			for(int v=min(n,j+r-1);v>=j+l-1;--v){
				f[v]=max(f[v+1],s[v]-s[j-1]);
			}
			for(int i=j;i<=j+l-1;++i)k[i]=max(k[i],f[j+l-1]);
			for(int i=j+l;i<=j+r-1;++i)k[i]=max(k[i],f[i]);
//			for(int i=j+l-1;i<=n&&i<=j+r-1;++i)k[i]=max(k[i],f[i]);
		}
		for(int j=1;j<=n;++j)res^=1ull*j*k[j];
		printf("%llu\n",res);
	}
}
}//BAOLI
void main(){
	scanf("%d",&n);
	for(int i=1;i<=n;++i)scanf("%d",&a[i]);
	for(int i=1;i<=n;++i)s[i]=s[i-1]+a[i];
	scanf("%d",&q);
	for(int i=1;i<=q;++i)scanf("%d%d",&Lq[i],&Rq[i]);
	int flag32=1;
	for(int i=1;i<=q;++i)if(Rq[i]>32)flag32=0;
	if(flag32){
		N32::solve();
		return;
	}
	if(1ll*q*n*n<=4.5e8){
		BAOLI::BAOLI();
		return;
	}
	for(int i=1,l,r;i<=q;++i){
		res=0;
		l=Lq[i],r=Rq[i];
		if(l==r){
			solveE(l,r);
			continue;
		}
		mst(f);mst(g);
		deque<int> que;
		for(int i=n;i;--i){
			while(!que.empty()&&s[i]>s[que.back()])que.pop_back();
			que.push_back(i);
			if(!que.empty()){
				f[i]=s[que.front()]-s[i-1];
				g[i]=que.front()-i+1;
			}
			if(f[i]<0)f[i]=g[i]=0;
			if(i+r-l<=n&&!que.empty()&&s[i+r-l]==s[que.front()])que.pop_front();
		}
		int m=0;
		for(int i=1;i<=n-l+1;++i){
			b[++m]={s[i+l-1]-s[i-1]+f[i+l],i,i+l-1+g[i+l]};
		}
		que.clear();
		que.push_back(0);
		mst(f);mst(g);
		for(int i=1;i<=n;++i){
			while(!que.empty()&&s[i]<s[que.back()])que.pop_back();
			que.push_back(i);
			if(i-r+l-1>=0&&!que.empty()&&s[i-r+l-1]==s[que.front()])que.pop_front();
			if(!que.empty()){
				f[i]=s[i]-s[que.front()];
				g[i]=i-que.front();
			}
			if(f[i]<0)f[i]=g[i]=0;
		}
//		for(int i=1;i<=n;++i)printf("%lld ",f[i]);puts("");
//		for(int i=1;i<=n;++i)printf("%d ",g[i]);puts("");
		for(int i=n;i-l>=0;--i){
			b[++m]={s[i]-s[i-l]+f[i-l],i-l+1-g[i-l],i};
		}
//		for(int i=1;i<=m;++i){
//			printf("%d to %d = %lld\n",b[i].l,b[i].r,b[i].val);
//		}
		for(int i=1;i<=m;++i){
			pos[b[i].l].push_back(i);
		}
		for(int i=1,nxt=1;i<=n;++i){
			for(int id:pos[i])L[nxt++]=b[id];
			pos[i].clear();
		}
		for(int i=1;i<=m;++i){
			pos[L[i].r].push_back(i);
		}
		for(int i=1,nxt=1;i<=n;++i){
			for(int id:pos[i])R[nxt++]=L[id];
			pos[i].clear();
		}
//		deque<ll> dq;
//		for(int i=1,lt=1,rt=1;i<=n;++i){
//			while(lt<=m&&R[lt].r<i){
////				printf("%d %d %lld out when front is %lld\n",R[lt].l,R[lt].r,R[lt].val,dq.front());
//				if(!dq.empty()&&R[lt].val==dq.front())dq.pop_front();
////				printf("then front is %lld\n",dq.front());
//				++lt;
//			}
//			while(rt<=m&&L[rt].l<=i){
//				while(!dq.empty()&&L[rt].val>dq.back())dq.pop_back();
////				printf("%d %d %lld in\n",L[rt].l,L[rt].r,L[rt].val);
//				dq.push_back(L[rt].val);
//				++rt;
//			}
//			res^=1ull*i*dq.front();
////			printf("k[%d]=%lld\n",i,dq.front());
//		}
//		puts("");
		priority_queue<ll> P,Q;
		for(int i=1,lt=1,rt=1;i<=n;++i){
			while(lt<=m&&R[lt].r<i){
				Q.push(R[lt].val);
				++lt;
			}
			while(!Q.empty()&&Q.top()==P.top())P.pop(),Q.pop();
			while(rt<=m&&L[rt].l<=i){
				P.push(L[rt].val);
				++rt;
			}
			res^=1ull*i*P.top();
//			printf("k[%d]=%lld\n",i,P.top());
		}
		printf("%llu\n",res);
	}
}
}
int main(){
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
//	freopen("D:\\public\\query\\query5.in","r",stdin);
//	freopen("D:\\public\\query\\query.out","w",stdout);
int _;
_=1; 
//scanf("%d",&_);
while(_--)SOLVE::main();
}
/*
4
2 4 -5 1
3
1 2
3 4
1 4

*/



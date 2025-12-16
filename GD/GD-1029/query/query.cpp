#include<bits/stdc++.h>
#define x0 x_0
#define x1 x_1
#define y0 y_0
#define y1 y_1
#define yn y_n
#define j0 j_0
#define j1 j_1
#define jn j_n
#define k0 k_0
#define k1 k_1
#define d0 d_0
#define d1 d_1
#define LL long long
#define LD long double
#define Big __int128
#define STR string
#define US unsigned
#define ZPB push_back
#define ZPF push_front
#define PPB pop_back
#define PPF pop_front
#define next NXTNXT
#define UPB upper_bound
#define LWB lower_bound
#define mem(x,val) memset(x,val,sizeof(x))
using namespace std;
int n,q;
LL a[50010],sum[50010];
const LL LLmex=(LL)1e18+2;
namespace Subtask1{
	bool pd() {return (n<=3000 && q<=50);}
	LL f[3010][3010],ans[3010][3010],now[3010];
	deque<int> que;
	void solve(){
		for(int i=1;i<=n;++i) sum[i]=sum[i-1]+a[i];
		for(int i=1;i<=n;++i)
			for(int j=i;j<=n;++j) f[i][j]=sum[j]-sum[i-1];
		for(int k=1;k<=n;++k){
			while(que.size()) que.PPB();
			for(int j=1;j<=n;++j){
				while(que.size() && que.front()+k-1<j) que.PPF();
				if(j+k-1<=n){
					while(que.size() && f[que.back()][que.back()+k-1]<=f[j][j+k-1]) que.PPB();
					que.ZPB(j);
				}
				ans[k][j]=f[que.front()][que.front()+k-1];
			}
		}
		while(q--){
			int L,R;
			cin>>L>>R;
			for(int i=1;i<=n;++i) now[i]=-LLmex;
			for(int i=L;i<=R;++i){
				for(int j=1;j<=n;++j) now[j]=max(now[j],ans[i][j]);
			}
			US LL out=0,cun=0;
			for(int i=1;i<=n;++i) cun=(US LL)i*(US LL)now[i],out^=cun;
			cout<<out<<"\n";
		}
		exit(0);
	}
}
struct qnode{
	int L,R;
}qst[2010];
namespace Subtask2{
	deque<int> que;
	bool pd(){
		for(int i=1;i<=q;++i) cin>>qst[i].L>>qst[i].R;
		for(int i=1;i<=q;++i)
			if(qst[i].L^qst[i].R) return 0;
		return 1;
	}
	LL ans[50010];
	void solve(){
		for(int i=1;i<=n;++i) sum[i]=sum[i-1]+a[i];
		for(int test=1;test<=q;++test){
			int L=qst[test].L,R=qst[test].R;
			while(que.size()) que.PPB();
			for(int j=1;j<=n;++j){
				while(que.size() && que.front()+L-1<j) que.PPF();
				if(j+L-1<=n){
					while(que.size() && sum[que.back()+L-1]-sum[que.back()-1]<=sum[j+L-1]-sum[j-1]) que.PPB();
					que.ZPB(j);
				}
				ans[j]=sum[que.front()+L-1]-sum[que.front()-1];
			}
			US LL out=0,cun=0;
			for(int i=1;i<=n;++i) cun=(US LL)i*(US LL)ans[i],out^=cun;
			cout<<out<<"\n";
		}
		exit(0);
	}
}
int main(){
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(0);
	cout.tie(0);
	cin>>n;
	for(int i=1;i<=n;++i) cin>>a[i];
	cin>>q;
	if(Subtask1::pd()) Subtask1::solve();
	if(Subtask2::pd()) Subtask2::solve();
	return 0;
}

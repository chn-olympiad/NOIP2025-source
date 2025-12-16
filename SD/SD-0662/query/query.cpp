#include<bits/stdc++.h>
#define int long long
#define uint unsigned long long
#define INF 0x3f3f3f3f3f3f3f3f
using namespace std;
const int N=5e4+5;
int n,a[N],q,lg[N],sum[N];
int st[N][20];
namespace Subtask1{
	int Ask(int l,int r){
		int len=lg[r-l+1];
		return min(st[l][len],st[r-(1<<len)+1][len]);
	}
	int ans[N];
	void solve(){
		for(int i=2;i<=n;i++) lg[i]=lg[i>>1]+1;
		for(int i=0;i<=n;i++) st[i][0]=sum[i];
		for(int j=1;j<20;j++){
			for(int i=0;i<=(n-(1<<j)+1);i++){
				st[i][j]=min(st[i][j-1],st[i+(1<<(j-1))][j-1]);
			}
		}
		cin>>q;
		while(q--){
			int L,R;cin>>L>>R;
			for(int i=1;i<=n;i++){
				ans[i]=-INF;
				for(int r=max(i,L);r<=n;r++){
					int ll=max(1ll,r-R+1),lr=min(r-L+1,i);
					ll--;lr--;
					if(ll<=lr) ans[i]=max(ans[i],sum[r]-Ask(ll,lr));
				}
			}
			uint Ans=0;
			for(int i=1;i<=n;i++) Ans=Ans^((uint)(i*ans[i]));
			cout<<Ans<<'\n';
		}
	}
};
struct Query{
	int L,R;
}Q[N];
namespace Subtask2{
	int val[N],ans[N];
	void solve(){
		deque<int> que;
		for(int Case=1;Case<=q;Case++){
			int len=Q[Case].L;
			for(int i=1;i<=n;i++) val[i]=ans[i]=0;
			for(int l=1;l<=n-len+1;l++) val[l]=sum[l+len-1]-sum[l-1];
			while(!que.empty()) que.pop_front();
			for(int i=1;i<=n;i++){
				while(!que.empty()&&i-que.front()+1>len) que.pop_front();
				if(i<=n-len+1) while(!que.empty()&&val[i]>val[que.back()]) que.pop_back();
				if(i<=n-len+1) que.push_back(i);
				if(!que.empty()) ans[i]=val[que.front()];
			}
			uint Ans=0;
			for(int i=1;i<=n;i++) Ans=Ans^((uint)(i*ans[i]));
			cout<<Ans<<'\n';
		}
	}
};
signed main(){
	cin.tie(0);cout.tie(0);
	ios::sync_with_stdio(false);
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	cin>>n;for(int i=1;i<=n;i++) cin>>a[i],sum[i]=sum[i-1]+a[i];
	if(n<=3000) {Subtask1::solve();return 0;}
	cin>>q;int flagA=0,flagB=0;
	for(int i=1;i<=q;i++){
		cin>>Q[i].L>>Q[i].R;
		if(Q[i].L!=Q[i].R) flagA=1;
		if(Q[i].R>32) flagB=1;
	}
	if(!flagA){Subtask2::solve();return 0;}
//	if(!flagB){Subtask3::solve();return 0;}
	return 0;
}

#include<bits/stdc++.h>
using namespace std;
namespace cs{
	#define LL long long
	#define fir first
	#define sec second
	typedef pair<LL,int> PLI;
	const int N=5e4;
	const LL INF=1e18;
	int n,Q;
	LL a[N+5],ps[N+5];
	unsigned LL real_ans;
	struct ques{
		int l,r;
	}q[1100];
	bitset<N+5> flag;
	LL ans[1100][N+5];
	LL rec[N+5];
	deque<PLI> dq;
	int main(){
		ios::sync_with_stdio(false);cin.tie(0);cout.tie(0);
		freopen("query.in","r",stdin);
		freopen("query.out","w",stdout);
		cin>>n;
		for(int i=1;i<=n;i++){
			cin>>a[i];
			ps[i]=ps[i-1]+a[i];
		}
		cin>>Q;
		for(int i=1;i<=Q;i++){
			cin>>q[i].l>>q[i].r;
			for(int j=1;j<=n;j++){
				ans[i][j]=-INF;
				if(j>=q[i].l&&j<=q[i].r) flag[j]=1;
			}
		}
		for(int len=1;len<=n;len++){
			if(!flag[len]) continue;
			dq.clear();
			for(int i=1;i<=n;i++){
				if(i+len-1<=n){
					while(!dq.empty()&&dq.back().fir<ps[i+len-1]-ps[i-1]) dq.pop_back();
					dq.push_back({ps[i+len-1]-ps[i-1],i});
				}
				if(dq.front().sec<=i-len) dq.pop_front();
				rec[i]=dq.front().fir;
			}
			for(int j=1;j<=Q;j++){
				if(q[j].l>len||q[j].r<len) continue;
				for(int i=1;i<=n;i++){
					ans[j][i]=max(ans[j][i],rec[i]);
				}
			}
		}
		for(int i=1;i<=Q;i++){
			real_ans=0;
			for(int j=1;j<=n;j++){
				real_ans^=((unsigned LL)ans[i][j])*((unsigned LL)j);
			}
			cout<<real_ans<<"\n";
		}
		return 0;
	}
}
int main(){
	cs::main();
	return 0;
}


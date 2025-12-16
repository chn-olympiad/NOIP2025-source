#include<bits/stdc++.h>
using namespace std;
typedef long long LL;
const int N=3e3+5;
const LL INF=1e18;
int n,qn;
LL pre[N],a[N],val[N][N];
vector<LL>Add[N],Del[N];
set<LL>s;
int main(){
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);cout.tie(0);
	cin>>n;
	for(int i=1;i<=n;i++)
		cin>>a[i],pre[i]=pre[i-1]+a[i];
	cin>>qn;
	for(int len=1;len<=n;len++){
		for(int i=1;i<=n;i++)Add[i].clear(),Del[i].clear();
		for(int L=1;L+len-1<=n;L++){
			int R=L+len-1;LL sum=pre[R]-pre[L-1];
			Add[L].emplace_back(sum);
			Del[R+1].emplace_back(sum);
		}
		for(int i=1;i<=n+1;i++){
			for(LL v:Add[i])
				s.insert(v);
			for(LL v:Del[i])
				s.erase(v);
			if(i<=n)val[len][i]=*s.rbegin();
		}
	}
	while(qn--){
		int L,R;cin>>L>>R;
		unsigned long long ans=0;
		for(int i=1;i<=n;i++){
			LL k=-INF;
			for(int j=L;j<=R;j++)
				k=max(k,val[j][i]);
			ans^=(unsigned long long)(k)*(unsigned long long)(i);
		}
		cout<<ans<<'\n';
	}
	return 0;
}

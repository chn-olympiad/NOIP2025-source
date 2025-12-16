#include<bits/stdc++.h>
const int MAXN=5e4+10;
#define int long long
using namespace std;
typedef unsigned long long ull;
int N,Q;
int a[MAXN],pre[MAXN];
ull solve(int L,int R){
	ull ans=0;
	for(int i=1;i<=N;++i){
		int cur=LLONG_MIN;
		for(int len=L;len<=R;++len){
			for(int l=max(1ll,i-len+1);l<=min(i,N-len+1);++l){
				int r=l+len-1;
				cur=max(cur,pre[r]-pre[l-1]);
			}
		}
		ans^=cur*i;
	}
	return ans;
}
signed main(){
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(nullptr);
	
	cin>>N;
	for(int i=1;i<=N;++i){
		cin>>a[i];
		pre[i]=pre[i-1]+a[i];
	}
	cin>>Q;
	for(int i=1;i<=Q;++i){
		int L,R;
		cin>>L>>R;
		cout<<solve(L,R)<<'\n';
	}
	
	return 0;
}
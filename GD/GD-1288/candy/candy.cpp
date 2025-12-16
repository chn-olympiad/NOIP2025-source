#include<bits/stdc++.h>

using namespace std;

#define LL long long

const int N=2e5+5;
const LL mod=1e9+7;

LL n,m,idx,cnt,ans,inf=1e16;
LL A[N],B[N];

int main(){
	ios::sync_with_stdio(0);
	cin.tie(0);
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	cin>>n>>m;
	cnt=inf;
	for(int i=1;i<=n;i++){
		cin>>A[i]>>B[i];
		cnt=min(cnt,A[i]+B[i]);
	}
	sort(A+1,A+n+1);
	A[0]=0;
	for(int i=0;i<=n;i++){
		idx=i;
		m-=A[i];
		idx+=(m/cnt)*2;
		ans=max(idx,ans);
	}
	cout<<ans<<'\n';
	
	
	
	return 0;
}

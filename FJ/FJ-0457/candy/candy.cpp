#include<bits/stdc++.h>

using namespace std;

long long n,m,t=1e18,sum[100005],ans;
struct node{
	long long x,y;
}A[100005];
bool Cmp(node x,node y) {
	return x.x<y.x;
}
int main() {
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	cin>>n>>m;
	for(int i=1;i<=n;i++) cin>>A[i].x>>A[i].y,t=min(t,A[i].x+A[i].y);
	sort(A+1,A+n+1,Cmp);
	for(int i=1;i<=n;i++) sum[i]=sum[i-1]+A[i].x;
	for(int i=0;i<=n;i++) if(sum[i]<=m) ans=max(ans,i+(m-sum[i])/t*2);
	cout<<ans;
	return 0;
}

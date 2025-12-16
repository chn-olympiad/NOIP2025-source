#include<bits/stdc++.h>
#define int long long
using namespace std;
const int mod=998244353;
struct node{int val,w,xj;}a[5050],b[5050];
bool cmp1(node x,node y){
	if(x.xj==y.xj) return x.val>y.val;
	else return x.xj>y.xj;
}
int n,m,ans,dp[5050];
bool judge(){
	for(int i=1;i<=n;i++)
		a[i].xj=a[i].val*(a[i].w==2?1:2),
		b[i]=a[i];
	for(int i=1;i<=m;i++)
		dp[i]=0;
	sort(b+1,b+n+1,cmp1);
	int ans1=0,last=m;
	for(int i=1;i<=n;i++){
		if(last>=b[i].w)
			last-=b[i].w,
			ans1+=b[i].val;
	}
	for(int i=1;i<=n;i++){
		for(int j=m;j>=b[i].w;j--){
			dp[j]=max(dp[j],dp[j-b[i].w]+b[i].val);
		}
	}
	int ans2=0;
	for(int i=0;i<=m;i++)
		ans2=max(ans2,dp[i]);
	if(ans1==ans2) return true;
	else return false;
}
void work1(int now){
	if(now==n+1){
		if(judge()) 
			ans++;
		return;
	}
	a[now].w=1;
	work1(now+1);
	a[now].w=2;
	work1(now+1);
}
void work2(){
	int sum=1;
	for(int i=1;i<=n;i++)
		sum*=2,sum%=mod;
	ans=sum;
}
void work3(){
}
void work(){
	cin>>n>>m;
	for(int i=1;i<=n;i++) cin>>a[i].val;
	ans=0;
	if(n<=40) work1(1);
	else if(m==2*n-1) work2();
	else if(m==2*n-2) work3();
	else work2();
	cout<<ans<<endl;
}
signed main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	int c,t;
	cin>>c>>t;
	while(t--) work();
	return 0;
}

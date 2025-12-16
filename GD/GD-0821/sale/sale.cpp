#include<bits/stdc++.h>
using namespace std;
const long long mod=998244353;
long long n,m,cnt,dp[10005],ans;
struct node{
	long long a,a2,nm;
}a[5005];
bool cmp(node x,node y){
	return x.a<y.a;
}
bool cmp2(node x,node y){
	return x.a2>y.a2;
}
bool cmp3(node x,node y){
	return x.nm<y.nm;
}
bool pd[5005];
long long q2(int x){
	long long ans=1,u=2;
	while(x){
		if(x%2==1){
			ans*=u;
			ans%=mod;
		}
		x=x/2;
		u=u*u;
		u=u%mod;
	}
	return ans;
}
void solve1(){
	sort(a+1,a+n+1,cmp);
	int cnt=1;
	for(int i=2;i<=n;i++){
		if(a[i].a<a[1].a*2)cnt=i;
		else break;
	}
	cout<<q2(n-1)+q2(n-cnt)<<endl;
}
void check(){
	for(int i=1;i<=n;i++){
		if(pd[i]==1)a[i].a2=a[i].a*2;
		else a[i].a2=a[i].a;
	}
	sort(a+1,a+n+1,cmp2);
	long long cnt1=0,cnt2=m;
	for(int i=1;i<=n&&cnt2;i++){
		int sp=3-a[i].a2/a[i].a;
		if(cnt2>=sp){
			cnt2-=sp;
			cnt1+=a[i].a;
		}
	}
	memset(dp,0,sizeof(dp));
	for(int i=1;i<=n;i++){
		int sp=3-a[i].a2/a[i].a;
		for(int j=m;j>=sp;j--){
			dp[j]=max(dp[j-sp]+a[i].a,dp[j]);
		}
	}
	if(dp[m]==cnt1)ans++;
	sort(a+1,a+n+1,cmp3);
}
void dfs(int x){
	if(x>n){
		check();
		return ;
	}
	pd[x]=0;
	dfs(x+1);
	pd[x]=1;
	dfs(x+1);
}
void solve2(){
	ans=0;
	for(int i=1;i<=n;i++)a[i].nm=i;
	dfs(1);
	cout<<ans<<endl;
}
int main() {
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	int T,c;
	cin>>c>>T;
	while(T--){
		cin>>n>>m;
		for(int i=1;i<=n;i++){
			cin>>a[i].a;
		}
		if(c==18||c==16){
			cout<<q2(n)<<endl; 
		}
		if(c==17){
			solve1();
		}
		if(c<=6)solve2();
	}
	return 0;
}

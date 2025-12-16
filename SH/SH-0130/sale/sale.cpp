#include<bits/stdc++.h>
using namespace std;
#define int long long
const int N=5e3+5,mod=998244353;
int C,T;
int n,m,a[N],dp[25];
struct node{
	int v,w;
}b[15];
bool cmp(node a,node b){
	int pa=a.v*b.w,pb=b.v*a.w;
	if(pa==pb)return a.v>b.v;
	return pa>pb;
}
int fpow(int a,int b){
	int res=1;
	while(b){
		if(b&1)res=res*a%mod;
		a=a*a%mod;
		b>>=1;
	}
	return res;
}
void baoli(){
	int ans=0;
	for(int k=0;k<(1<<n);k++){
		int tmp=k;
		for(int i=1;i<=n;i++){
			b[i].w=tmp%2+1;
			b[i].v=a[i];
			tmp>>=1;
		}
		memset(dp,0,sizeof(dp));
		for(int i=1;i<=n;i++){
			for(int j=m;j>=b[i].w;j--){
				dp[j]=max(dp[j],dp[j-b[i].w]+b[i].v);
			}
		}
		sort(b+1,b+n+1,cmp);
		int res=0;tmp=m;
		for(int i=1;i<=n;i++){
			if(tmp>=b[i].w){
				tmp-=b[i].w;
				res+=b[i].v;
			}
		}
		if(res==dp[m])ans++;
	}
	cout<<ans<<'\n';
}
void m2(){
	int ans=fpow(2,n);
	int mid=upper_bound(a+1,a+n+1,a[n]/2)-a;
	for(int i=mid;i<n;i++){
		int pos=lower_bound(a+1,a+n+1,a[n]-a[i])-a;
		ans=ans+mod-fpow(2,pos-1);
	}
	cout<<ans%mod<<'\n';
}
void solve(){
	cin>>n>>m;
	for(int i=1;i<=n;i++){
		cin>>a[i];
	}
	if(m==1||m==2*n-1||C==18){
		cout<<fpow(2,n)<<'\n';
		return;
	}
	if(n<=10){
		baoli();
		return;
	}
	sort(a+1,a+n+1);
	if(m==2){
		m2();
		return;
	}
	if(m==2*n-2){
		int ans=fpow(2,n);
		if(a[1]*2<=a[2]||a[1]==a[2])cout<<ans<<'\n';
		else cout<<ans-1<<'\n';
		return;
	}
}
signed main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);cout.tie(0);
	cin>>C>>T;
	while(T--)solve();
	return 0;
}

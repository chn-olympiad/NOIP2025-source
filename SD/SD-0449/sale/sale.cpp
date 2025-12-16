#include<bits/stdc++.h>
#define int long long
using namespace std;
const int mod=998244353;
int c,t,n,m,a[10010],dp[10010];
struct node{
	int x,w,id;
}b[110];
int cmp(node x,node y){
	if(x.x/x.w==y.x/y.w && x.x==y.x) return x.id<y.id;
	if(x.x/x.w==y.x/y.w) return x.x>y.x;
	return x.x/x.w>y.x/y.w;
}
int cmp2(int x,int y){
	return x>y;
}
int ksm(int x,int y){
	int res=1;
	while(y){
		if(y&1) res= res*x%mod;
		x=x*x%mod;
		y>>=1;
	} 
	return res%mod;
}
void solve1(){
	int ans=0;
	for(int k=0;k<(1<<n);++k){
		memset(b,0,sizeof(b));
		for(int i=1;i<=n;i++){
			b[i].x=a[i],b[i].w=1,b[i].id=i;
			if((k&(1<<(i-1)))) b[i].w=2;
		}
		sort(b+1,b+1+n,cmp);
		int cnt=0,res=0;
		for(int i=1;i<=n;++i){
			if(cnt+b[i].w<=m) res+=b[i].x,cnt+=b[i].w; 
		}
		memset(dp,0,sizeof(dp));
		for(int i=1;i<=n;i++){
			for(int j=m;j>=b[i].w;j--){
				dp[j]=max(dp[j],dp[j-b[i].w] +b[i].x);
			}
		}
		if(dp[m] == res) ++ans;
		ans%=mod;
	}
	cout<< ans%mod<<'\n';
}
signed main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0), cout.tie(0);
	cin>> c>> t;
	while(t--){
		cin>> n>> m;
		int flag=1,flag1=1;
		memset(a,0,sizeof(a));
		for(int i=1;i<=n;i++) cin>> a[i];
		for(int i=2;i<=n;i++) if(a[i]!=a[i-1]) flag=0;
		for(int i=1;i<=n;i++) if(a[i]<=5e8) flag1=0;
		if(m==2){
			sort(a+1,a+1+n,cmp2);
			int l=n+1,cnt=0;
			for(int i=2;i<=n;i++){
				if(a[i]*2<=a[1]) break;
				while(l>i && a[l-1]+a[i]<a[1]) l--;
				cnt += ksm(2,n-l+1);
				cnt%=mod;
			}
			cout<< (ksm(2,n)-cnt+mod)%mod<<'\n';
			continue;
		}
		if(flag){
			cout<< ksm(2,n)<<'\n';
			continue;
		}
		if(n<=10){
			solve1();
			continue;
		}
		if(m==2*n-1) {
			cout<< ksm(2,n)<<'\n';
			continue;
		}
	}
	return 0;
}
/*
0 1
3 2
1 3 5
*/


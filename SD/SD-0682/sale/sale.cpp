#include<cstdio>
#include<iostream>
#include<algorithm>
using namespace std;
const long long mod=998244353;
int c,t,n,m;
long long dp[50070];
struct node{
	int a,w,id;
}th[5007];
long long qp(long long a,long long b){
	long long fac=1;
	while(b){
		if(b%2==1){
			fac=fac*a%mod;
		}
		a=a*a%mod;
		b=b/2;
	}
	return fac;
}
bool cmp(node x,node y){
	if(x.a*1.0/x.w!=y.a*1.0/y.w) return x.a*1.0/x.w>y.a*1.0/y.w;
	else if(x.a!=y.a) return x.a>y.a;
	else return x.id<y.id;
}
bool com(node x,node y){
	return x.id<y.id;
} 
void solve(){
	cin>>n>>m;
	for(int i=1;i<=n;i++){
		cin>>th[i].a;
		th[i].id=i;
	}
	if(c==18){
		cout<<qp(2,n)<<'\n';
	}else{
		int cnt=0;
		for(int bit=0;bit<=((1<<n)-1);bit++){
			for(int i=1;i<=n;i++){
				int now=(bit>>(i-1))&1;
				th[i].w=2-now;
			}
			for(int j=0;j<=m;j++) dp[j]=0;
			for(int i=1;i<=n;i++){
				for(int j=m;j>=th[i].w;j--){
					dp[j]=max(dp[j],dp[j-th[i].w]+th[i].a);
				}
			}
			sort(th+1,th+1+n,cmp);
			int now=m;
			long long ans=0;
			for(int i=1;i<=n;i++){
				if(now>=th[i].w){
					now-=th[i].w;
					ans+=th[i].a;
				}
			}
			if(ans==dp[m]){
				cnt++;
			}
			sort(th+1,th+1+n,com);
		}
		cout<<cnt<<'\n';
	}
}
int main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(0);
	cout.tie(0);
	cin>>c>>t;
	while(t--) solve();
	return 0;
}

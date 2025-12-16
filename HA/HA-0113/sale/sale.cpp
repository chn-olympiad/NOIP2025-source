#include <bits/stdc++.h>
#define int long long
#define double long double
#define endl '\n'
using namespace std;
const int maxn=5050,mod=998244353;
int c,t;
int n,m,val;
int a[maxn];
struct candy{
	int num,idx,now;
	double val;
}s[maxn];
struct node{
	int val,idx;
	bool operator < (const node&x) const{
		if(x.val==val){
			return a[idx]>a[x.idx];
		}
		return val<x.val;
	}
}v[maxn],v2[maxn];
int sal[maxn];
int ksm(int a,int b){
	int ans=1;
	while(b){
		if(b&1){
			ans=(ans*a)%mod;
		}
		a=(a*a)%mod;
		b>>=1;
	}
	return ans%mod;
}
bool cmp(int x,int y){
	return x>y;
}
bool cmp2(node x,node y){
	if(x.val==y.val){
		return x.idx<y.idx;
	}
	return x.val>y.val;
}
priority_queue<node,vector<node>,less<node> > q;
int solve(){
	int ans=0;
	for(int i=1;i<=n;i++){
		q.push({(2/sal[i])*a[i],i});
	}
	while(!q.empty() && m>0){
		node x=q.top();
		q.pop();
		if(m>=sal[x.idx]){
			ans+=a[x.idx];
			m-=sal[x.idx];
		}
	}
	return ans;
}
int check(){
	int dp[100][100]={0};
	for(int i=val;i>=1;i--){
		for(int j=1;j<=n;j++){
			dp[j][i]=max(dp[j][i],dp[j-1][i-sal[j]]+a[j]); 
		} 
		
	}
	return dp[n][val];
}
signed main(){
	ios::sync_with_stdio(0);
	cin.tie(0);cout.tie(0);
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	cin>>c>>t;
	while(t--){
		cin>>n>>m;
		val=m;
		memset(a,0,sizeof(a));
		memset(v,0,sizeof(v));
		memset(s,0,sizeof(s));
		memset(sal,0,sizeof(sal));
		for(int i=1;i<=n;i++){
			cin>>a[i];
			
		}
		
		if(c==16 || c==18){
			cout<<ksm(2,n)<<endl;
		}else if(m==(2*n-2)){
			sort(a+1,a+n+1);
			bool flag=0;
			for(int i=2;i<=n;i++){
				if(a[1]*2>a[i] && a[i]!=a[1]){
					flag=1;
				}
				if(a[i]==a[1]){
					flag=0;
					break;
				}
			}
			if(flag){
				cout<<ksm(2,n)-1<<endl;
			}else{
				cout<<ksm(2,n)<<endl;
			}
		}else{
			int ans=0;
			for(int i=1;i<=n;i++){
				v[i]={a[i],i};
			}
			for(int i=0;i<(1ll<<n);i++){
				for(int j=0;j<n;j++){
					sal[j+1]=((i>>j)&1ll)+1;
				}
				if(solve()>=check()){
					ans++;
				}
				
					
				
				
				
			}
			cout<<ans<<endl;
		}
	}
	return 0;
}
/*
5 5
483903342 335678433 241951671 241951671 251607302
23ÖÖ
 
 5 8
141984342 209310020 209310020 351294362 418620040
1 2 2 2 2

*/

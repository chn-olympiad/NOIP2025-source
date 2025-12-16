#include<bits/stdc++.h>
using namespace std;
#define ll long long
const int N=5005;
const ll mod=998244353;
int C,T,n,m;ll a[N],ans,dp[2*N];
struct node{
	int x,y,p;
}b[N],c[N];
bool cmp(node A,node B){
	if(A.x*B.y==B.x*A.y){
		if(A.x==B.x)return A.p<B.p;
		return A.x>B.x;
	}
	return A.x*B.y>B.x*A.y;
}
void dfs(int x){
	if(x==n+1){
		ll res1=0,res2=0,tmp=m;
		for(int i=1;i<=n;i++){
			c[i].x=a[i];
			c[i].y=b[i].y;
			c[i].p=i;
		}
		sort(c+1,c+n+1,cmp);
		for(int i=1;i<=n;i++){
			if(tmp>=c[i].y){
				res1+=c[i].x;
				tmp-=c[i].y;
			}
		}
		for(int i=0;i<=m+1;i++){
			dp[i]=0;
		}
		for(int i=1;i<=n;i++){
			for(int j=m;j>=c[i].y;j--){
				dp[j]=max(dp[j],dp[j-c[i].y]+c[i].x);
			}
		}
		for(int i=1;i<=m;i++)res2=max(res2,dp[i]);
		if(res1==res2)ans++;
		return;
	}
	b[x].y=1;
	dfs(x+1);
	b[x].y=2;
	dfs(x+1);
}
ll qpow(ll a,ll b){
	ll res=1;
	while(b){
		if(b&1)res=res*a%mod;
		a=a*a%mod;
		b>>=1;
	}
	return res;
} 
int main(){
    ios::sync_with_stdio(false);
    cin.tie(0);cout.tie(0);
    freopen("sale.in","r",stdin);
    freopen("sale.out","w",stdout);
    cin>>C>>T;
    if(C<=6){
    	while(T--){
    		cin>>n>>m;
    		for(int i=1;i<=n;i++){
    			cin>>a[i];
			}
			dfs(1);
			cout<<ans<<"\n";
		}
		return 0;
	}
	if((7<=C&&C<=9)||(14<=C&&C<=15)){
		while(T--){
			ans=0;
			cin>>n>>m;
			ll maxn=0;
			for(int i=1;i<=n;i++){
				cin>>a[i];
				maxn=max(maxn,a[i]); 
			}
			sort(a+1,a+n+1);
			for(int i=2;i<n;i++){
				if(a[i]*2>maxn){
					for(int j=1;j<i;j++){
						if(a[i]+a[j]<a[n]){
							ans=(ans+qpow(2,j-1))%mod;
						}
					}
					ans=(ans+1)%mod;
				}
			}
			ans=((qpow(2,n)-ans)%mod+mod)%mod;
			cout<<ans<<"\n";
		}
		return 0;
	}
    return 0;
}
/*
0 1
3 2
1 3 5
*/

#include<bits/stdc++.h>
#define int long long
#define fup(a,b,c,d) for(int a=b;a<=c;a+=d)
#define fsf(a,b,c,d) for(int a=b;a>=c;a-=d)
using namespace std;
const int N=1e5+10;
const int mod=998244353;
int n,m,t,tip,ans;
int a[N],w[N],dp[N];
struct Node{
	int a,w,id,val;
}b[N];
bool cmp1(Node x,Node rhs){
	if(x.val==rhs.val&&x.a==rhs.a)return x.id<rhs.id;
	if(x.val==rhs.val)return x.a>rhs.a;
	return x.val>rhs.val;
}
void dfs(int pos){
	if(pos==n+1){
		fup(j,1,m,1)dp[j]=0;
		fup(i,1,n,1){
			b[i].a=a[i];
			b[i].w=w[i];
			b[i].val=a[i]*10/w[i];
			b[i].id=i;
		}
		sort(b+1,b+1+n,cmp1); 
		int V=m,sum=0;
		fup(i,1,n,1)if(V>=b[i].w)V-=b[i].w,sum+=b[i].a;
		fup(i,1,n,1){
			for(int j=m;j>=w[i];j--){
				dp[j]=max(dp[j],dp[j-w[i]]+a[i]);
			}
		}
		if(dp[m]==sum)ans=(ans+1)%mod;
		return ;
	}
	w[pos]=1;dfs(pos+1);
	w[pos]=2;dfs(pos+1); 
}
signed main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	ios::sync_with_stdio(0);cin.tie(0);
	cin>>tip>>t;
	fup(k,1,t,1){
		ans=0;
		cin>>n>>m;
		fup(i,1,n,1)cin>>a[i];
		dfs(1);
		cout<<ans<<'\n';
	}
	return 0;
} 

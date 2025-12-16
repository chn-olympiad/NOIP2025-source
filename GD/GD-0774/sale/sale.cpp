#include<bits/stdc++.h>
using namespace std;
#define int long long
#define ull unsigned long long
#define V vector
#define FOR(i,a,b) for(int i=(int)(a);i<=(int)(b);i++)
#define pb push_back
const int INF=1e9+10,mod=998244353;
struct node{
	int val,w,id;
	friend bool operator <(const node &a,const node &b){
		if(a.val*b.w!=b.val*a.w) return a.val*b.w>b.val*a.w;
		if(a.val!=b.val) return a.val>b.val;
		return a.id<b.id;
	}
};
int fpow(int x,int n){
	int ans=1;
	x%=mod;
	while(n){
		if(n&1) (ans*=x)%=mod;
		(x*=x)%=mod;
		n>>=1;
	}
	return ans;
}
signed main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	ios::sync_with_stdio(false);cin.tie(0);cout.tie(0);
	int cid,T;cin>>cid>>T;
	while(T--){
		int n,m;cin>>n>>m;
		V<int>a(n+1);
		FOR(i,1,n)cin>>a[i];
		if(*max_element(a.begin()+1,a.end())==*min_element(a.begin()+1,a.end())){//subtaskA
			cout<<fpow(2,n)<<"\n";
			continue;
		}else if(n<=10){
			V<int>num(n+1);int ans=0;
			V<V<int> >dp(2,V<int>(m+1));
			V<node>lls(n+1);
			function<void(int)>dfs=[&](int id){
				if(id==n+1){
					FOR(i,1,n) lls[i]={a[i],num[i],i};
					sort(lls.begin()+1,lls.end());
					
					int cnt=m,ans1=0;
					FOR(i,1,n){
						if(cnt>=lls[i].w){
							ans1+=lls[i].val;
							cnt-=lls[i].w;
						}
					}
					fill(dp[0].begin(),dp[0].end(),0);
					fill(dp[1].begin(),dp[1].end(),0);
					int ans2=0;
					FOR(i,1,n){
						int ni=i&1,li=ni^1;
						FOR(j,0,m){
							dp[ni][j]=dp[li][j];
							if(j>=lls[i].w)dp[ni][j]=max(dp[ni][j],dp[li][j-lls[i].w]+lls[i].val);
							ans2=max(ans2,dp[ni][j]);
						}
					}
					if(ans1==ans2) ans++;
					return;
				}
				num[id]=1;
				dfs(id+1);
				num[id]=2;
				dfs(id+1);
			};
			dfs(1);
			cout<<ans<<"\n";
			continue;
		}else cout<<fpow(2,n)<<"\n";
	}
	return 0;
}
/*
0 1
3 2 
1 3 5 
*/

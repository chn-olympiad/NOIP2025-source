#include<bits/stdc++.h>
#define int long long
using namespace std;
const int N=5e4+10,mod=998244353;int n;
int a[N];
int ksm(int a,int b){
	int res=1;
	while(b){
		if(b&1){
			res*=a;
			res%=mod;
		}
		b>>=1;
		a*=a;
		a%=mod;
	}
	return res;
}
void solve18(){
	int m;cin>>n>>m;
	for(int i=1;i<=n;i++) cin>>a[i];
	cout<<ksm(2,n)<<"\n";
}
struct node{
	int a,w,id;
}q[N];
bool cmp(node A,node B){
	if(A.a/A.w>B.a/B.w) return 1;
	if(A.a/A.w<B.a/B.w) return 0;
	if(A.a>B.a) return 1;
	if(A.a<B.a) return 0;
	if(A.id<B.id) return 1;
	else return 0;
}
bool cmpid(node A,node B){
	return A.id<B.id;
}
int dp[N];
bool check(int st,int m){
	for(int j=0;j<n;j++){
		if(st>>j&1) q[j+1].w=2;
		else q[j+1].w=1;
	}
	
	
	sort(q+1,q+1+n,cmp);
	
	int t=m;int ans1=0;
	for(int i=1;i<=n;i++){
		if(t>=q[i].w){
			t-=q[i].w;
			ans1+=q[i].a;
		}
	}
	for(int i=0;i<=m;i++) dp[i]=0;
	for(int i=1;i<=n;i++){
		for(int j=m;j>=q[i].w;j--){
			//cout<<dp[j]<<" ";
			dp[j]=max(dp[j],dp[j-q[i].w]+q[i].a);
		}//cout<<"\n";
	}
	sort(q+1,q+1+n,cmpid);
	//cout<<ans1<<" "<<dp[m]<<"\n";
	return ans1==dp[m];                                                                                                
}
void solve(){
	int m;cin>>n>>m;
	for(int i=1;i<=n;i++){
		cin>>q[i].a;
		q[i].id=i;
	}
	int ans=0;
	for(int st=0;st<(1<<n);st++){
		if(check(st,m)) ans++;
		ans%=mod;
	}
	cout<<ans<<"\n";
}
signed main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	ios::sync_with_stdio(0);cin.tie(0);cout.tie(0);
	int c,t;cin>>c>>t;
	while(t--){
		if(c==18) solve18();
		else solve();
	}
	return 0;
}

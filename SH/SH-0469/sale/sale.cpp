#include<bits/stdc++.h>
using namespace std;
void open(string s){
	freopen((s+".in").c_str(),"r",stdin);
	freopen((s+".out").c_str(),"w",stdout);
}
#define N 5555
#define int long long
struct Node{
	int x,w,id;
}b[N];
bool operator<(const Node&a,const Node&b){
	if(a.x*b.w!=b.x*a.w)return a.x*b.w>b.x*a.w;
	if(a.x!=b.x)return a.x>b.x;
	return a.id<b.id;
}
const int mod=998244353;
int c,t,n,m,a[N],w[N],dp[N],ans;
void dfs(int id){
	if(id>n){
		for(int i=1;i<=n;i++)
			b[i]={a[i],w[i],i};
		sort(b+1,b+1+n);
		int ans1=0,mm=m;
		for(int i=1;i<=n;i++)
			if(mm>=w[b[i].id])
				mm-=w[b[i].id],ans1+=a[b[i].id];
		int ans2=0;
		for(int i=1;i<=m;i++)dp[i]=0;
		for(int i=1;i<=n;i++)
			for(int j=m;j>=w[i];j--)
				dp[j]=max(dp[j],dp[j-w[i]]+a[i]),ans2=max(ans2,dp[j]);
		ans+=ans1==ans2;
		return;
	}
	w[id]=1;
	dfs(id+1);
	w[id]=2;
	dfs(id+1);
}
signed main(){
	open("sale");
	cin>>c>>t;
	while(t--){
		ans=0;
		cin>>n>>m;
		for(int i=1;i<=n;i++)cin>>a[i];
		if(m==2*n-1||c==18||19<=c&&c<=20||10<=c&&c<=12){
			ans=1;
			while(n--)ans*=2,ans%=mod;
			cout<<ans<<endl;
		}else if(n<=20){
			dfs(1);
			cout<<ans<<endl;
		}
	}
	return 0;
}
/*
   /   +---\
  /    |    \
 /     |     \ 
/-------------\ 
       |
       |
       |
*/

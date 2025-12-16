#include<bits/stdc++.h>
using namespace std;
#define ll long long
const ll N=8e3+17;
ll n,m,cnt,dp[N][N],dp_m[N],d_m[N],_,fa[N],ans,end[N],num[N],d[N];
queue<ll>q;
struct node {
	ll son,nxt;
}s[N];
void dfs(ll now){
	num[now]=1;
	d[now]=0;
	ll ct=0,ct1=-1;
	for(int i=end[now];i>0;i=s[i].nxt){
		dfs(s[i].son);
		num[now]+=num[s[i].son];
		d[now]=max(d[now],d[s[i].son]+1);
		ct+=dp_m[s[i].son];
		ct1=max(d_m[s[i].son],ct1);
		dp_m[s[i].son]=0;
		d_m[s[i].son]=0;
	}
	ct+=ct1+2;
	dp_m[now]=ct;
	d_m[now]=ct1+1;
	dp[now][0]=1;
	ll sn,mx;
	for(int i=end[now];i>0;i=s[i].nxt){
		sn=s[i].son;
		for(int j=d[sn];j<num[sn];j++){
			mx=j+num[now]-num[sn];
			dp[now][mx]=max(dp[now][mx],dp[sn][j]+mx+1);
			if(dp[now][mx]>dp_m[now]){
				dp_m[now]=dp[now][mx];
				d_m[now]=mx;
			}
			if(dp[now][mx]==dp_m[now]){
				d_m[now]=max(d_m[now],mx);
			}
			dp[sn][j]=0;
			ans=max(dp[now][mx],ans);
			//cout<<now<<' '<<mx<<' '<<dp[now][mx]<<endl;
		}
	}
//	cout<<now<<" "<<dp_m[now]<<' '<<d_m[now]<<endl;
}
int main(){
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	scanf("%lld",&_);
	while(_--){
		scanf("%lld%lld",&n,&m);
		for(int i=2;i<=n;i++){
			scanf("%lld",fa+i);
			s[i-1]={i,end[fa[i]]};
			end[fa[i]]=i-1;
		}
		ans=0;
		dfs(1);
		printf("%lld\n",dp_m[1]);
		dp_m[1]=0;
		d_m[1]=0;
		for(int i=1;i<=n;i++)end[i]=0,dp[1][i]=0;
	}
	return 0;
}

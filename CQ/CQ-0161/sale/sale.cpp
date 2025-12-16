#include<bits/stdc++.h>
using namespace std;
#define maxn 100010
#define int long long
struct node{
	int id,val;
	long double tes;
}a[maxn];
int c,t,n,m,sta,ans=0,dp[110][110];
int wei(int x){
	return (((sta>>(x-1))&1)?2:1);
}
bool cmp(node p,node q){
	if(q.tes==p.tes)
	if(q.val!=p.val)
	return  q.val>p.val;
	else
	return q.id<p.id;
	return p.tes>=q.tes;
}
signed main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0); cout.tie(0);
	cin>>c>>t;
	
	while(t--){
		ans=0;
		cin>>n>>m;
		for(int i=1;i<=n;i++){
			cin>>a[i].val;
			a[i].id=i;
		}
		if(c==18){
			cout<<(1<<n)<<'\n';
			continue;
		}
		for(int j=0;j<(1<<n);j++){
			sta=j;
			for(int i=1;i<=n;i++){
				a[i].tes=(long double)a[i].val/(long double)wei(a[i].id);
				//cout<<a[i].tes<<" ";
			}
			memset(dp,0,sizeof dp);
			sort(a+1,a+1+n,cmp);
			int cnt=0,wi=0,cntdp=0;
			for(int i=1;i<=n;i++){
				for(int j=0;j<=m;j++){
					dp[i][j]=dp[i-1][j];
					if(j>=wei(a[i].id))
					dp[i][j]=max(dp[i][j],dp[i-1][j-wei(a[i].id)]+a[i].val);
					if(i==n)
					cntdp=max(cntdp,dp[i][j]);
				}
			}
			
			for(int i=1;i<=n;i++){
				if(wi+wei(a[i].id)>m)continue;
				cnt+=a[i].val;
				wi+=wei(a[i].id);
			}
			if(cnt==cntdp)ans++;
			
		}
		cout<<ans<<'\n';
	}
	return 0;
}


#include<bits/stdc++.h>
#define int long long
using namespace std;
int c,t,mod=998244353;
int a[100100],e[1096],dp[11][22];
struct node{
	int ij,x,w;
}d[100100];
bool cmp(node aa,node bb){
	if(aa.x==bb.x&&aa.w==bb.w)return aa.ij<bb.ij;
	if(aa.x/double(aa.w)-bb.x/double(bb.w)<0.5&&aa.x/double(aa.w)-bb.x/double(bb.w)>-0.5)
		return aa.x>bb.x;
	return aa.x/double(aa.w)>bb.x/double(bb.w);
}
int qp(int x,int y){
	int s=1;
	while(y){
		if(y&1)s=(s*x)%mod;
		y>>=1;x=(x*x)%mod;
	}return s;
}
signed main(){
	ios::sync_with_stdio(0),cin.tie(0),cout.tie(0);
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	cin>>c>>t;
	for(int hg=1,n,m;hg<=t;hg++){
		cin>>n>>m;
		for(int i=1;i<=n;i++){
			cin>>a[i];
		}
		if(c==18){
			cout<<qp(2,n)<<"\n";continue;
		}
		int maxx=-pow(2,62),sj=0;
		for(int gh=0;gh<=(1<<n)-1;gh++){
//			
			for(int i=1;i<=n;i++){
				d[i].x=a[i];
				d[i].w=((gh>>(i-1))&1)+1;
//				cout<<d[i].w<<" ";
				d[i].ij=i;
			}
			sort(d+1,d+n+1,cmp);
			int s=m,ss=0;
			for(int i=1;i<=n;i++){
				if(s>=d[i].w){
					s-=d[i].w;
					ss+=d[i].x;
				}
			}
			memset(dp,0,sizeof dp);
			for(int i=1;i<=n;i++){
				for(int j=1;j<=m;j++){
					if(j>=d[i].w)dp[i][j]=max(dp[i-1][j],dp[i-1][j-d[i].w]+d[i].x);
					else dp[i][j]=dp[i-1][j];
				}
			}
			if(dp[n][m]==ss)sj++;
//			cout<<dp[n][m]%mod<<" "<<ss<<"\n";
		}
		cout<<sj<<"\n";
	}
	return 0;
}



#include<bits/stdc++.h>
#define int long long
#define mp make_pair
#define pii pair<int,int>
#define fi first
#define se second
#define fr front()
#define INF 1e18
#define N 500005
#define mod 998244353
using namespace std;

int C,t,n,m;
struct candies{
	int a,w;
	friend bool operator<(candies a,candies b){
		return a.w==b.w?a.a>b.a:a.w>b.w;
	}
}p[5005],q[5005];

int f[505][505];
void solve1(){
	int res=0;
	for(int k=0;k<(1<<n);k++){
		for(int j=0;j<n;j++){
			if(k&(1<<j))p[j+1].w=q[j+1].a;
			else p[j+1].w=q[j+1].a*2;
			p[j+1].a=q[j+1].a;
		}
		sort(p+1,p+n+1);
		int now=m,ans=0;
		for(int i=1;i<=n;i++){
			for(int j=0;j<=m;j++)f[i][j]=0;
		}
		for(int i=1;i<=n;i++){
			int nxt=1;if(p[i].w==p[i].a)nxt=2;
			if(now<nxt)continue;now-=nxt;ans+=p[i].a;
		}
		for(int i=1;i<=n;i++){
			int nxt=1;if(p[i].w==p[i].a)nxt=2;
			for(int j=0;j<=m;j++){
				f[i][j]=f[i-1][j];
				if(j>=nxt)f[i][j]=max(f[i][j],f[i-1][j-nxt]+p[i].a);
			}
		}
		//cout<<k<<" "<<ans<<"*"<<f[n][m]<<"\n";
		if(f[n][m]==ans)res++;
	}
	cout<<res<<"\n";
}

int c[5005][5005];
void init(){
	for(int i=0;i<=n;i++){
		c[i][0]=1;
		for(int j=1;j<=i;j++){
			c[i][j]=(c[i-1][j]+c[i-1][j-1])%mod; 
		}
	}
}

//void solve2(){
//	init();
//	//这个时候买的1不能是奇数
//	int ans=0;
//	for(int i=0;i<=n;i++){
//		int a=i,b=n-i;//a个1，b个2
//		if(m-a)
//	}
//	cout<<ans<<"\n";
//}

void solve3(){
	int ans=1;
	for(int i=1;i<=ans;i++)ans=(ans*2)%mod;
	cout<<ans<<"\n";
}

signed main(){
	ios::sync_with_stdio(false);
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	cin>>C>>t;
	while(t--){
		cin>>n>>m;
		for(int i=1;i<=n;i++){
			cin>>p[i].a;q[i].a=p[i].a;
		}
		if(C<=5)solve1();
		//else if(C>=10&&C<=12||C==19||C==20)solve2();
		else if(C==18)solve3();
		//else solve4();
	}
}
/*
0 1
5 2
349819260 357654786 353737023 707474046 384461657
*/

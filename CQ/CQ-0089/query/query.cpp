#include<bits/stdc++.h>
#define ull unsigned long long
using namespace std;
int aaaaa;
long long n,m,k,l,b[1000007],su[1000007],js,ks,bh[1000007],an[1000007],c1[1000007],c2[1000007],fl,fq,fa[1000007];
long long a[1000007];
int f[10007][10007];
long long g[34][50007];
int bbbbb;
ull ans,ti;
long long Q(int y,int x){return su[y+x-1]-su[y-1];}
void B(int x){
	for(int j=1;j<=n-x+1;j++)fa[j]=Q(j,x);
	for(int j=n-x+2;j<=n;j++)fa[j]=-1e18;
	ks=1;js=0;
	for(int j=1;j<=n;j++){
		while(ks<=js&&b[ks]+x-1<j)++ks;
		while(ks<=js&&fa[b[js]]<=fa[j])--js;
		b[++js]=j;
		an[j]=fa[b[ks]];
	}
}
int main(){
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
//	cerr<<(&aaaaa-&bbbbb)/6e7*256<<'\n';
	ios::sync_with_stdio(0);
	cin.tie(0);cout.tie(0);
	cin>>n;fl=0;
	for(int i=1;i<=n;i++)cin>>a[i],su[i]=su[i-1]+a[i];
	cin>>m;
	for(int i=1;i<=m;i++)cin>>c1[i]>>c2[i],fl|=(c1[i]!=c2[i]);
	if(n<=1e4){
		for(int i=1;i<=n;i++){
			B(i);
			for(int j=1;j<=n;j++)f[i][j]=an[j];
		}
		fq=1;
	}
	else{
		for(int i=1;i<=32;i++){
			B(i);
			for(int j=1;j<=n;j++)g[i][j]=an[j];
		}
		
	}
	for(int i=1;i<=m;i++){ans=0;
		for(int j=1;j<=n;j++)an[j]=-1e18;
		if(c1[i]==c2[i])B(c1[i]);
		else{
			if(fq){
				for(int j=c1[i];j<=c2[i];j++){
					for(int o=1;o<=n;o++)an[o]=max(an[o],f[j][o]+0ll);
				}
			}
			else{
				for(int j=c1[i];j<=c2[i];j++){
					for(int o=1;o<=n;o++)an[o]=max(an[o],g[j][o]+0ll);
				}
			}
		}
		for(int j=1;j<=n;j++){
			ti=j;
			ans=ans^(ti*an[j]);
			//cout<<an[j]<<' '<<f[1][3]<<'\n';
		}
		cout<<ans<<'\n';
	}
}

#include<iostream>
#include<cstdio>
#include<algorithm>
#include<cstring>
#define mod 998244353
using namespace std;
using ll=long long;
const int N=45,M=5005;
bool ST;
int ID,T,n,m,a[M];
inline ll qpow(ll a,int p){
	ll ret=1;
	while(p){
		if(p&1)(ret*=a)%=mod;
		(a*=a)%=mod,p>>=1;
	}
	return ret;
}
ll f[N][N*2][N];
inline void add(ll&x,ll y){x+=y;x>=mod?x-=mod:0;} 
ll g[N][N*2][N][N];
using pii=pair<int,int>;
int w[N];pii s[N];
ll h[N];
bool ED;
void solve(){
	cin>>n>>m;
	for(int i=1;i<=n;i++)cin>>a[i];
	sort(a+1,a+1+n,greater<int>());
	
	ll ans=0,res=1;
	for(int i=1;i<=n;i++)res=res*2%mod;
	
	if(m==2*n-1||a[1]==a[n]){
		cout<<res<<'\n';
		return;
	}
	
	if(m==2*n-2){
		if(a[n-1]==a[n]||a[n]*2<=a[n-1])cout<<res<<'\n';
		else cout<<(res-1+mod)%mod<<'\n';
//		if(n<=50){
//			for(int i=1;i<=n;i++)
//				cout<<a[i]<<' ';
//			cout<<endl;
//		}
		return;
	}
	
	if(m==2){
		for(int j=2;j<=n;j++){
			if(a[j]*2<=a[1])break;
			int cnt=0;
			for(int k=j+1;k<=n;k++){
				if(a[j]+a[k]>=a[1])cnt++;
			}
			add(ans,qpow(2,n-j-cnt));
		}
		cout<<(res-ans+mod)%mod<<'\n';
		return;
	}
	
	if(n<=10){
		int cnt=0;
		for(int S=0;S<(1<<n);S++){
			for(int i=0;i<n;i++)
				w[i+1]=((S>>i)&1)+1;
			for(int i=1;i<=n;i++)s[i]={a[i],w[i]};
			sort(s+1,s+1+n,[&](pii x,pii y){
				return x.first*y.second>y.first*x.second;
			});
			int t=m;ll res=0;
			for(int i=1;i<=n;i++)
				if(t>=s[i].second)t-=s[i].second,res+=s[i].first;
			for(int i=0;i<=m;i++)h[i]=0;
			for(int i=1;i<=n;i++)
				for(int j=m;j>=w[i];j--)
					h[j]=max(h[j],h[j-w[i]]+a[i]);
			if(h[m]==res)cnt++;
		} 
		cout<<cnt<<'\n';
		return;
	}
	
	for(int i=0;i<=n;i++)
		for(int j=0;j<=m;j++)
			for(int k=0;k<=n;k++)
				f[i][j][k]=0;
	f[0][m][0]=1;
	for(int i=0;i<n;i++)
		for(int j=0;j<=m;j++){
			add(f[i+1][j][i+1],f[i][j][0]);
			if(j>=1)add(f[i+1][j-1][0],f[i][j][0]);
			if(j>=2)add(f[i+1][j-2][0],f[i][j][0]);
		}
	
	
	
	for(int i=1;i<=n;i++){
		for(int j=2;j<=m;j++){
			for(int k=1;k<=n;k++){
					if(!f[i][j][k])continue;
//					memset(g,0,sizeof(g));
					for(int p=i;p<=n;p++)
						for(int t=0;t<=j;t++)
							for(int a=i;a<=p;a++)
								for(int b=i;b<=p;b++)
									g[p][t][a][b]=0;
					g[i][j][i][i]=1;
					for(int p=i;p<n;p++){
						for(int t=0;t<=j;t++){
							for(int a=i;a<=p;a++)
								for(int b=i;b<=p;b++){
									if((t>=2&&::a[p+1]*2>::a[k])||t==1)add(g[p+1][t-1][p+1][a],g[p][t][a][b]);
									add(g[p+1][t][a][b],g[p][t][a][b]);
									if(!t||(t>=2&&::a[p+1]*2<=::a[k]))add(g[p+1][t][a][b],g[p][t][a][b]);
								}
						}
					}
					ll tmp=0;
					for(int a=i;a<=n;a++)
						for(int b=i;b<=n;b++){
							if(::a[k]>::a[a])add(tmp,f[i][j][k]*g[n][1][a][b]%mod);
							if(a!=i&&b!=i&&::a[a]+::a[b]<::a[k])add(tmp,f[i][j][k]*g[n][0][a][b]%mod); 
						}
					add(ans,tmp);
			}
		}
	}
	cout<<(res-ans+mod)%mod<<'\n';
} 
int main(){
	ios::sync_with_stdio(0);
	cin.tie(0);
//	cerr<<(&ED-&ST)/1024.0/1024<<endl;
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	
	cin>>ID>>T;
	while(T--)solve();
	return 0;
}
/*
0 1
5 2
254318020  254318020  254318020  254318020  254318020 

0 3
5 8
770036350 385018175 349865773 306627646 385018175
5 8
446887244 287006924 223443622 223443622 298075962
5 8
105395315 105395315 201324144 201324144 105395315

30
*/

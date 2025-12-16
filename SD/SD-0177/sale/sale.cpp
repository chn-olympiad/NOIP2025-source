#include<bits/stdc++.h>
#define int long long
#define bug cout<<"songge888"<<'\n';
using namespace std;
const int mod=998244353;
int op,t;
int n,m;
int a[5050];
int f[22][22];
struct lyl{
	int w,v;
}e[100010];
int qpow(int a,int b){
	int res=1;
	while(b){
		if(b&1){
			res=res*a%mod;
		}
		a=a*a%mod;
		b>>=1;
	}
	return res;
}
bool operator <(lyl a,lyl b){
	if((a.v*2/a.w)!=(b.v*2/b.w)){
		return (a.v*2/a.w)>(b.v*2/b.w);
	}
	else{
		return a.v>b.v;
	}
}
int ans;
signed main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	ios::sync_with_stdio(0),cin.tie(0);
	cin>>op>>t;
	while(t--){
		ans=0;
		cin>>n>>m;
		for(int i=1;i<=n;i++){
			cin>>a[i];
		}
		//dp?
		if(n<=10){
			int p=(1<<n);
			
			for(int mask=0;mask<p;mask++){
//				bug
				for(int i=1;i<=n;i++){
					e[i].v=a[i];
					if((1<<(i-1))&mask){
						e[i].w=2;
					}
					else{
						e[i].w=1;
					}
				}
				for(int i=1;i<=n;i++){
//					cout<<e[i].w<<' ';
				} 
//				cout<<'\n';
				for(int i=1;i<=n;i++){
//					cout<<e[i].v<<' ';
				}
//				cout<<'\n';
				int maxn=0;
//				bug
				for(int i=0;i<=n;i++){
					for(int j=0;j<=m;j++){
						f[i][j]=0;
					}
				}
				for(int i=1;i<=n;i++){
					for(int j=0;j<=m;j++){
						f[i][j]=f[i-1][j];
						if(j-e[i].w>=0){
							f[i][j]=max(f[i][j],f[i-1][j-e[i].w]+e[i].v);
						}
						maxn=max(maxn,f[i][j]);
//						cout<<i<<' '<<j<<' '<<f[i][j]<<'\n';
					}
				}
				sort(e+1,e+1+n);
				for(int i=1;i<=n;i++){
//					cout<<e[i].w<<' ';
				} 
//				cout<<'\n';
				for(int i=1;i<=n;i++){
//					cout<<e[i].v<<' ';
				}
//				cout<<'\n';
				int mm=m;
				int c=0;
//				cout<<m<<'\n';
				for(int i=1;i<=n;i++){
					if(mm>=e[i].w){
						mm-=e[i].w;
						c+=e[i].v;
					}
				} 
//				cout<<maxn<<' '<<c<<'\n';
				if(c==maxn){
					ans++;
				}
			}
			cout<<ans<<'\n';
		}
		else{
			cout<<qpow(2,n)<<'\n';
		} 
	}
//	cout<<qpow(2,100010);
	return 0;
}


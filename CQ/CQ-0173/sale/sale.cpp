#include <bits/stdc++.h>
using namespace std;
const long long mod=998244353;
long long ans,m,w[22],a[5555],fac[5555],inv[5555];
int ccc,T,n,nxt[3][22];
long long kuzimi(long long x,long long a){
	long long ans=1;
	while(a){
		if(a&1){
			ans=ans*x%mod;
		}
		x=x*x%mod;
		a>>=1;
	}
	return ans;
}
void init(){
	ans=0;
	for(int i=1;i<=n;i++){
		a[i]=0;
	}
}
void solve1(){
	for(int i=0;i<(1<<n);i++){
		ans++;
		for(int j=1;j<=n;j++){
			if(i&(1<<j-1)){
				w[j]=2;
			}
			else{
				w[j]=1;
			}
//			cout<<w[j]<<' ';
		}
		int p=-1,q=-1;
		for(int i=n;i>=0;i--){
			nxt[1][i]=p,nxt[2][i]=q;
			if(w[i]==1){
				p=i;
			}
			if(w[i]==2){
				q=i;
			}
		}
//		puts("");
//		for(int i=1;i<=n;i++){
//			cout<<nxt[1][i]<<' ';
//		}
		p=nxt[1][0],q=nxt[2][0];
		long long now=m;
		while(now>2){
			if(p==-1||q==-1){
				break;
			}
			long long cp=2*a[p],cq=a[q];
			if(cp>cq){
				now-=1;
				if(nxt[1][p]==-1){
					
				}
				p=nxt[1][p];
			}
			else{
				now-=2;
				q=nxt[2][q];
			}
		}
		if(p==-1||q==-1){
//			cout<<ans<<'\n';
			continue;
		}
//		cout<<p<<' '<<q<<' ';
		if(now<=2){
			int w2;
			if(nxt[1][p]==-1){
				w2=0;
			}
			else{
				w2=a[nxt[1][p]];
			}
			long long cp=2*a[p],cq=a[q];
//			cout<<cp<<' '<<cq<<'\n';
			if(cq<cp&&a[q]>a[p]+w2){
				ans--;
			}
		}
//		cout<<ans<<'\n';
	}
	return;
} 
bool cmp(long long a,long long b){
	return a>b;
}
bool ts=0;
int main(){
	if(ts){
		freopen("sale1.in","r",stdin);
//		freopen("out.txt","w",stdout);
	}
	else{
		freopen("sale.in","r",stdin);
		freopen("sale.out","w",stdout);
	}
	cin>>ccc>>T;
	fac[0]=inv[0]=1;
	for(int i=1;i<=5005;i++){
		fac[i]=fac[i-1]*i%mod;
	}
	inv[5005]=kuzimi(fac[5005],mod-2);
	for(int i=5004;i>=1;i--){
		inv[i]=inv[i+1]*(i+1)%mod;
	}
	while(T--){
		init();
		cin>>n>>m;
		for(int i=1;i<=n;i++){
			cin>>a[i];
		}
		sort(a+1,a+n+1,cmp);
//		for(int i=1;i<=n;i++){
//			cout<<a[i]<<' ';
//		}puts("");
		if(n<=20){
			solve1();
		}
		cout<<ans<<'\n';
	}
	return 0;
} 

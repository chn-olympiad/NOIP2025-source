#include<bits/stdc++.h>
#define int long long
using namespace std;
const int inf=1e17;
const int mod=998244353;
typedef pair<double,int> pii;
int qpow(int x,int y){
	int res=1;
	for(;y;y>>=1,x=x*x%mod)
		if(y&1) res=res*x%mod;
	return res;
}
int pw[100005];
int fac[100005],ifac[100005];
void init(){
	pw[0]=1;fac[0]=fac[1]=ifac[0]=ifac[1]=1;
	for(int i=1;i<=100000;i++){
		pw[i]=pw[i-1]*2%mod;
		fac[i]=fac[i-1]*i%mod;
		ifac[i]=qpow(i,mod-2)*ifac[i-1]%mod;
	}
}
int C(int n,int m){
	if(m>n) return 0;
	if(n==0||m==0||m==n) return 1;
	return fac[n]*ifac[m]%mod*ifac[n-m]%mod;
}
int c,T;
int n,m;
pii a[5005];
int up[5005][5005];
int dn[5005][5005];
bool cmp(pii a,pii b){
	if(a.first==b.first)
		return a.second>b.second;
	return a.first<b.first;
}
signed main(){
	freopen("sale.in","r",stdin);
//	freopen("my.out","w",stdout);
	freopen("sale.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(NULL),cout.tie(NULL);
	init();
	cin>>c>>T;
	while(T--){
		for(int i=1;i<=n;i++)
			for(int j=1;j<=n;j++)
				up[i][j]=dn[i][j]=0;
		cin>>n>>m;
		for(int i=1;i<=n;i++){
			int x;
			cin>>x;
			a[i]=make_pair(x,i);
		}
		if(c==18){
			cout<<pw[n]<<'\n';
			continue;
		}
		sort(a+1,a+n+1,cmp);
//		for(int i=1;i<=n;i++){
//			cout<<a[i].first<<' '<<-a[i].second<<'\n';
//		}
		for(int i=1;i<=n;i++){
			pii x=a[i];x.first/=2.0;
			int xpos=upper_bound(a+1,a+n+1,x)-a;//pos=1
//			cout<<i<<':'<<xpos<<'\n';
			for(int j=xpos;j<=n;j++){
				if(j==i) continue;
				if(j!=xpos&&(a[j-1].first>a[xpos].first*2||
				(a[j-1].first==a[xpos].first&&a[j-1].second<a[xpos].second)))
					continue;
				pii x=a[j];x.first*=2;
				int pos=upper_bound(a+1,a+n+1,x)-a;
				int len=n-pos+1;
				int w=m-1-(n-j+1);
				up[i][j]=C(len,w);
			}
			for(int j=1;j<xpos;j++){
				if(j==i) continue;
				if(j==xpos-1) dn[i][j]=pw[j];
				else{
					if(a[j].first*2<a[xpos-1].first||
					(a[j].first==a[xpos-1].first&&a[j].second<a[xpos-1].second))
						continue;
					dn[i][j]=pw[j-1];
				}
				
			}
		}
//		cout<<'\n';
//		for(int i=1;i<=n;i++){
//			for(int j=1;j<=n;j++)
//				cout<<up[i][j]<<' ';
//			cout<<'\n';
//		}
//		cout<<'\n';
//		for(int i=1;i<=n;i++){
//			for(int j=1;j<=n;j++)
//				cout<<dn[i][j]<<' ';
//			cout<<'\n';
//		}
//		cout<<'\n';
		int ans=0;
		for(int i=1;i<=n;i++){
			for(int j=1;j<=n;j++){
				for(int k=1;k<=n;k++){
					if(i==j||i==k||j==k)
						continue;
					if(up[i][j]==0||dn[i][k]==0)
						continue;
					if(a[j].first+a[k].first<a[i].first)
						ans=(ans+up[i][j]*dn[i][k]%mod)%mod;
				}
			}
		}
		cout<<(pw[n]-ans+mod)%mod<<'\n';
	}
	return 0;
}
/*
0 1
5 5
483903342 335678433 241951671 241951671 251607302

0 1
5 5
7 5 3 3 4
*/
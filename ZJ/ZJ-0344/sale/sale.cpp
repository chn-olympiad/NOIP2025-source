#include<bits/stdc++.h>
#define int long long
using namespace std;
const int N=5e3+99;
const int mod=998244353;
int seed,T,n,m,a[N],b[N];
bool cmp(int x,int y){return x>y;}
int qk(int a,int b){
	a%=mod;int res=1;
	while(b){
		if(b&1) res=res*a%mod;
		a=a*a%mod;
		b>>=1;
	}
	return res;
}
int c[N][N];
void init(){
	c[1][1]=1;
	for(int i=1;i<=N-99;i++) for(int j=1;j<=i;j++) c[i][j]=(c[i-1][j]+c[i-1][j-1])%mod;
}
signed main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	cin.tie(0)->sync_with_stdio(0);
	cin>>seed>>T;
	init();
	while(T--){
		cin>>n>>m;
		int all=qk(2*1ll,n);
		int del=0;
		for(int i=0;i<=n+1;i++) a[i]=0;
		for(int i=1;i<=n;i++) cin>>a[i],b[i]=a[i];
		sort(a+1,a+n+1,cmp);a[n+1]=-1;
		sort(b+1,b+n+1);
		if(m==2*n-1){
			cout<<all<<endl;
			continue;
		}
		for(int i=1;i<=n;i++){
			int k=a[i]/2;
			int pos=upper_bound(b+1,b+n+1,k)-b;
			int pp=pos;
			pos=n-pos+1;int ct=m-(i-1);
			if(ct<=0) break;
			for(int j=pos;j>i;j--){
				int minid=lower_bound(b+1,b+n+1,a[i]-a[j])-b;
				minid=n-minid+1;minid++;
				if(ct<=(j-i)+1) del=(del+qk(2*1ll,n-minid)*qk(2*1ll,ct-1))%mod;
			}
		}
		cout<<(all-del+mod)%mod<<endl;
	}
	return  0;
}       
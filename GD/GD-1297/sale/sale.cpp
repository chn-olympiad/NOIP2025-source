#include<bits/stdc++.h>
using namespace std;
#define int long long
const int N=5e4+10,mod=998244353;
int n,m;
int a[N];
struct node{
	double x;
	int pas;
	int del;
}b[N];
int f[N];
int qpow(int x,int b){
	int res=1;
	while(b){
		if(b&1) res=(res*x)%mod;
		x=(x*x)%mod;
		b>>=1;
	}
	return res;
}
bool cmp(node p,node q){
	return p.x>q.x;
}
signed main(){
	ios::sync_with_stdio(false);
	cin.tie(0);
	cout.tie(0);
	
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	
	int c,t;
	cin>>c>>t;
	while(t--){
		cin>>n>>m;
		int flag=0;
		for(int i=1;i<=n;i++){
			cin>>a[i];
			if(i>1 && a[i]!=a[i-1]) flag=1;
		}
		int ans=0;
		if(m==2*n-1 || !flag){
			ans=qpow(2,n);
			cout<<ans<<"\n";
			continue;
		}
		if(m==2*n-2){
			sort(a+1,a+n+1);
			ans=qpow(2,n-1);
			cout<<ans<<"\n";
			continue;
		}
		for(int st=0;st<(1<<n);st++){
			for(int i=1;i<=n;i++){
				b[i].pas=a[i];
				if(st&(1<<i-1)){
					b[i].x=a[i]*1.0/2;
					b[i].del=2;
				}else{
					b[i].x=a[i];
					b[i].del=1;
				}
			}
			sort(b+1,b+n+1,cmp);
			int pm=m;
			int res=0;
			for(int i=1;i<=n && pm;i++){
				if(pm>=b[i].del){
					pm-=b[i].del;
					res+=b[i].pas;
				}
			}
			for(int i=1;i<=m;i++) f[i]=0;
			for(int i=n;i>=1;i--){
				for(int j=m;j>=b[i].del;j--){
					f[j]=max(f[j],f[j-b[i].del]+b[i].pas);
				}
			}
			if(res==f[m]) ans++;
		}
		cout<<ans<<"\n";
	}
	return 0;
}

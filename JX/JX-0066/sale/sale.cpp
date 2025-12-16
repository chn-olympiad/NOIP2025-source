#include<bits/stdc++.h>
#define int long long
using namespace std;
const int N=5e3+10,mod=998244353;
int c,t,n,m,a[N];
bool cmp(int x,int y){
	return x>y;
}
int C(int n,int m){
	int res=1;
	for(int i=n;i>=n-m+1;--i){
		res=(res*i)%mod;
	}
	return res;
}
signed main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie();
	cout.tie();
	cin>>c>>t;
	while(t--){
		bool f=true,f2=true;
		a[0]=0;
		cin>>n>>m;
		for(int i=1;i<=n;++i){
			cin>>a[i];
			if(i>1 && a[i]!=a[i-1]) f=false;
			if(a[i]<=(int)5e8) f2=false;
		}
		if(f){
			int res=1;
			for(int i=1;i<=n;++i){
				res=(res<<1)%mod;
			}
			cout<<res<<'\n';
		}else if(f2){
			int res=0;
			/*for(int i=n;i>=n-m+2;--i){
				res=(res*i)%mod;
			}
			--res;*/
			for(int i=m-1;i>=1;i-=2){
				res=(res+C(n,i)-1+mod)%mod;
			}
			int res2=1;
			for(int i=1;i<=n;++i){
				res2=(res2<<1)%mod;
			}
			res=(res2-res+mod)%mod;
			cout<<res<<'\n';
		}else{// if(m==2)
			int res=0;
			sort(a+1,a+n+1,cmp);
			for(int i=1;i<=n && 2*a[i+1]>a[1];++i){
				for(int j=1;j<=i;++j){
					//if(2*a[i+1]>a[j] && a[j]>a[i+1]+a[i+2]) ++res;// && 2*a[i+2]<=a[j]
					if(2*a[i+1]<=a[j]) continue;
					int k=i+2;
					while(k<=n && a[j]<=a[i+1]+a[k]) ++k;
					res+=1;
					//for(int k=i+2;k<=n;++k)
				}
			}
			int res2=1;
			for(int i=1;i<=n;++i){
				res2=(res2<<1)%mod;
			}
			res=(res2-res+mod)%mod;
			cout<<res<<'\n';
		}
	}
	return 0;
}

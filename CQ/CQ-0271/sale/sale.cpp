#include <bits/stdc++.h>
using namespace std;
namespace yhy{
	const int MAXN=5e3+5;
	#define int long long
	const int INF=LLONG_MAX/3;
	const int Mod=998244353;
	int n,m;
	int a[MAXN];
	int b[MAXN];
	int id[MAXN];
	int flag[MAXN];
	bool cmp(int A,int B) {
		if(a[A]*b[B]==a[B]*b[A]) {
			return a[A]>a[B];
		}
		return a[A]*b[B]>a[B]*b[A];
	}
	int pow_2[MAXN];
	int main() {
		freopen("sale.in","r",stdin);
		freopen("sale.out","w",stdout);
		std::ios::sync_with_stdio(false);
		cin.tie(0);cout.tie(0);
		int opt,T;
		cin>>opt>>T;
		pow_2[0]=1;
		for(int i=1;i<=5000;i++) {
			pow_2[i]=pow_2[i-1]*2ll%Mod;
		}
		while(T--) {
			cin>>n>>m;
			for(int i=1;i<=n;i++) {
				cin>>a[i];
			}
			if(n<=18) {
				for(int i=1;i<=n;i++) {
					id[i]=i;
				}
				int ans=0;	
				for(int i=0;i<(1<<n);i++) {
					for(int j=1;j<=n;j++) {
						flag[j]=0;
						if((i>>(j-1))&1) {
							b[j]=2;
						}
						else {
							b[j]=1;
						}
					}
					sort(id+1,id+1+n,cmp);
					int now_m=m;
					int Maxx_not_choose=0;
					for(int j=1;j<=n;j++) {
						if(now_m>=b[id[j]]) {
							now_m-=b[id[j]];
							flag[j]=1;
							if(!now_m) break;
						}
						else {
							if(!Maxx_not_choose) {
								Maxx_not_choose=a[id[j]];
							}
						}
					}
					// for(int j=1;j<=n;j++) {
					// 	cout<<"j:"<<j<<" id[j]:"<<id[j]<<" a[id[j]]:"<<a[id[j]]<<" b[id[j]]:"<<b[id[j]]<<'\n';
					// }
					if(!Maxx_not_choose) {
						ans++;
						continue;
					}
					// cout<<"Pass -> i:"<<i<<" Maxx_not_choose:"<<Maxx_not_choose<<" now_m:"<<now_m<<"\n";
					if(now_m) {
						int num=INF;
						for(int j=1;j<=n;j++) {
							if(flag[j] && b[id[j]]==1) {
								num=min(num,a[id[j]]);
							}
						}
						if(Maxx_not_choose<=num) ans++;
						// else cout<<"No -> 1!!!\n";
					}
					else {
						int num=INF;
						int sec_num=INF;
						for(int j=1;j<=n;j++) {
							if(flag[j] && b[id[j]]==1) {
								sec_num=num;
								num=min(num,a[id[j]]);
							}
						}
						if(Maxx_not_choose<=num+sec_num) ans++;
						// else cout<<"No -> 2!!!\n";
					}
				}
				cout<<ans<<'\n';
				continue;
			}
			else {
				if(m==2) {
					int ans=pow_2[n];
					sort(a+1,a+1+n);
					for(int j=1;j<n;j++) {
						for(int k=j+1;k<n;k++) {
							if(a[k]*2>a[n] && a[k]+a[j]<a[n]) {
								ans=(ans-pow_2[j-1])%Mod;
							}	
						}
						if(a[j]*2>a[n]) {
							ans=(ans-1)%Mod;
						}
					}
					ans=(ans+Mod)%Mod;
					cout<<ans<<'\n';
					continue;
				}
				int ans=1;
				for(int i=1;i<=n;i++) {
					ans=ans*2%Mod;
				}
				cout<<ans<<'\n';
			}
		}
		return 0;
	}
}
signed main(){
	yhy::main();
	return 0;
}
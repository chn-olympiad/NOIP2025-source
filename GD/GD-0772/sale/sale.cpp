#include<bits/stdc++.h>
#define endl '\n'
#define int long long
#define mod 998244353
using namespace std;
const int N=5e3+5;
int c,t,n,m,l,ans,num[N];
bool f;
int a[N];
int C(int x,int id){
	int tnt=1;
	for(int i=1;i<=x;++i){
		tnt*=2;
		tnt%=mod;
	}
	return ((tnt-x+tnt)%mod+mod)%mod;
}
signed main(){
	ios::sync_with_stdio(0);
	cin.tie(0);
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	cin>>c>>t;
	for(int i=1;i<=t;++i){
		f=false;
		l=0;
		ans=1;
		cin>>n>>m;
		for(int j=1;j<=n;++j){
			cin>>a[j];
			if(j!=1){
				if(a[j]!=a[j-1]){
					f=true;
				}
			}
		}
		if(m==1||!f){
			for(int j=1;j<=n;++j){
				ans*=2;
				ans%=mod;
			}
			cout<<ans<<endl;
			continue;
		}
		if(m==2){
			sort(a+1,a+1+n);
			for(int j=1;j<=n;++j){
				while(l+1<j){
					if(a[l+1]*2<a[j]){
						l++;
					}else{
						break;
					}
				}
				num[j]=l;
			}
			for(int j=1;j<=num[n];++j){
				ans*=2;
				ans%=mod;
			}
			ans*=C(n-l-1,2);
			ans%=mod;
			cout<<ans<<endl;
			continue;
		}
	}
	return 0;
} 

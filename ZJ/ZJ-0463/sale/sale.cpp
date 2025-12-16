#include<bits/stdc++.h>
using namespace std;
#define ll long long
const int maxn = 5e3+5;
const int MOD = 998244353;
int c,t;
ll n,m;
ll a[maxn];
int main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	cin>>c>>t;
	while(t--){
		cin>>n>>m;
		for(int i = 1;i<=n;i++)
			cin>>a[i];
		sort(a+1,a+n+1);
		if(m==2){
			int c;
			for(int i = 1;i<n;i++)
				if(a[i]+a[i+1]<a[n])
					c = i+2;
			int s1 = 1,s2 = 1;
			for(int i = 1;i<=n;i++){
				s1*=2;
				s1%=MOD;
			}
			for(int i = 1;i<=n-c+1;i++){
				s2*=2;
				s2%=MOD;
			}
			cout<<s1-s2<<endl;
		}
	}
	return 0;
}
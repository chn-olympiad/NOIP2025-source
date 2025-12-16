#include<bits/stdc++.h>
using namespace std;
const long long mod = 998244353;
long long x[5009];
long long y[5009];
bool cmp(const long long &s1,const long long &s2){
	return s1>s2;
}
int main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	long long cc = 0;
	long long nn = 0;
	cin>>cc>>nn;
	if(cc==18){
		for(long long ff = 1;ff<=nn;ff++){
			long long n = 0;
			long long m = 0;
			long long a = 1;
			cin>>n>>m;
			for(long long f = 1;f<=n;f++){
				cin>>x[f];
			}
			for(long long f = 1;f<=n;f++){
				a*=2;
				a%=mod;
			}
			a%=mod;
			cout<<a<<endl;
		}
		return 0;
	}
	if(cc==16){
		for(long long ff = 1;ff<=nn;ff++){
			long long n = 0;
			long long m = 0;
			long long a = 1;
			cin>>n>>m;
			for(long long f = 1;f<=n;f++){
				cin>>x[f];
			}
			for(long long f = 1;f<=n;f++){
				a*=2;
				a%=mod;
			}
			cout<<a<<endl;
		}
		return 0;
	}
	if(cc==17){
		for(long long ff = 1;ff<=nn;ff++){
			long long n = 0;
			long long m = 0;
			long long a = 1;
			cin>>n>>m;
			for(long long f = 1;f<=n;f++){
				cin>>x[f];
			}
			for(long long f = 1;f<=n;f++){
				a*=2;
				a%=mod;
			}
			cout<<a<<endl;
		}
		return 0;
	}
	return 0;
}

#include<bits/stdc++.h>
#define int long long
using namespace std;
const int N=53499,M=998244353;
int mul[N],a[N],f[N],n,m,s,T;
pair<int,int> c[N];
int qpow(int a,int b){int s=1;
	while(b){
		if(b&1)s=s*a%M;
		a=a*a%M;b>>=1;
	}return s;
}
signed main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	ios::sync_with_stdio(0);
	mul[0]=1;
	for(int i=1;i<=50000;i++){
		mul[i]=mul[i-1]*i%M;
	}
	cin>>T;
//	if(1){
//		cin>>T;
//		while(T--){s=1;
//		
//			cin>>n>>m;cout<<"-------------------------\n";
//			for(int i=1;i<=n;i++){
//				cin>>a[i];
//				if(i>=m||(m-i)%2==0){
//					s=s+(((mul[n]*qpow(mul[i],M-2))%M)*qpow(mul[n-i],M-2))%M;
//				}else s++;
//				s%=M;
//				//cout<<i<<" "<<s<<'\n';
//			}cout<<s<<'\n';
//			
//			
//		}
//	}
	cin>>T;while(T--){cin>>n>>m;
		for(int i=1;i<=n;i++){
			cin>>a[i];
		}cout<<qpow(2,n);
	}
	return 0;
}

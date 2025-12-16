#include<iostream>
#include<cstdio>
using namespace std;
const long long M = 998244353;
const int MAXN = 5005;
int C,T,n,m;
long long a[MAXN];
long long pow2[MAXN];
int main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	cin>>C>>T;
	pow2[0] = 1;
	for(int i = 1;i<MAXN;i++)pow2[i] = (pow2[i]<<1)%M;
	if(C == 18){
		while(T--){
			cin>>n>>m;
			for(int i = 1;i<=n;i++)cin>>a[i];
			cout<<pow[n]<<endl;
		}
	}
	return 0;
} 

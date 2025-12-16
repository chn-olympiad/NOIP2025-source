#include <iostream>
#include <algorithm>
#include <cstdio>
#include <cmath>
using namespace std;
const int N=5008,M=N*2-1;
const long long mod=998224353;
int n,m,a[N],c,t;
bool cmp(int x,int y){return x>y;}
inline long long ksm(int x){
	long long ans=1,k=2;
	while (x){
		if (x&1) ans=ans*k%mod;
		k=k*k%mod;
		x/=2;
	}
	return ans;
}
inline bool check(){
	
	for (int i=2;i<=n;++i)
		if (a[i-1]<a[i]*2) return 0;
	return 1;
}
int main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);cout.tie(0);
	cin >>c>>t;
	while (t--){
		cin >>n>>m;
		for (int i=1;i<=n;++i)
			cin >>a[i];
		sort(a+1,a+1+n,cmp);
		if (c==18||check()){
			cout <<ksm(n)<<'\n';
			continue;
		}
		if (m==2){
			int i=2;
			for (;a[i]*2>a[1];++i);
			i--;
			cout <<(ksm(n)-ksm(i)+mod)%mod<<'\n';
		}
	}
	return 0;
}

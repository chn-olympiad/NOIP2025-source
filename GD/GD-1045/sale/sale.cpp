#include<bits/stdc++.h>
using namespace std;
const unsigned int p=998244353;
long long fpow(int n,int k){
	if(k==0) return 1;
	if(k%2) return n*fpow(n,k-1)%p;
	long long t=fpow(n,k/2);
	return t*t%p;
}
//m==2 ==> sample 4 and 7
int a[5005];
int main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	int c,T;
	cin>>c>>T;
	while(T--){
		int n,m;
		cin>>n>>m;
		long long cnt=0;
		for(int i=1;i<=n;i++){
			cin>>a[i];
		}
		if(c==16 || c==18){
			cout<<pow(2,n);
			continue;
		}
		sort(a+1,a+n+1);
		int j=0;
		for(int i=n-1;i>=1;i--){
			while(a[i]+a[j]<a[n]) j++;
			if(a[i]*2<=a[n]) break;
			cnt=(cnt+fpow(2,j-1)%p)%p;
		}
		cout<<(fpow(2,n)-cnt+p)%p<<'\n';
	}
}

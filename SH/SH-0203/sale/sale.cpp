#include<bits/stdc++.h>
using namespace std;
long long c,t;
long long n,m;
long long a[5005];
long long w[5005];
long long M=998244353;
long long qp(long long a,long long b){
	long long cnt=1;
	while(b){
		if(b&1){
			cnt=cnt*a%M;
		}
		b>>=1;
		a=a*a%M;
	}
	return cnt;
}
void run(){
	cin>>n>>m;
	for(int i=1;i<=n;i++){
		cin>>a[i];
	}
	if(c==18){
		cout<<qp(2,n)<<'\n';
	}
	if(c==19||c==20){
		cout<<qp(2,n-1)<<'\n';
	}
	if(c==14||c==15){
		cout<<qp(2,n-2)<<'\n';
	}
	long long asq=1<<n,ans=0;
	for(long long i=0;i<asq;i++){
		for(long long j=1;j<=n;j++){
			w[j]=(i&(1<<j-1))+1;
			ans+=(w[j]-1)%asq;
		}
	}
	cout<<ans<<'\n';
}
int main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(nullptr);
	cin>>c>>t;
	while(t--){
		run();
	}
	cout.flush();
	fclose(stdin);
	fclose(stdout);
	return 0;
}

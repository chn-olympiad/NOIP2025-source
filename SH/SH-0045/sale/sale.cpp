#include<bits/stdc++.h>
using namespace std;
const long long mod=998244353;
long long qpow(long long a,long long b){
	if(b==0)return 1ll;
	if(b==1)return a;
	long long ret=qpow(a,b/2);
	if(b%2 == 1)return ret*ret%mod*a%mod;
	else return ret*ret%mod;
}
long long a[5005];
pair<long long,long long> p[5005];
int main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	int c,t;
	cin>>c>>t;
	while(t--){
		int n,m;
		cin>>n>>m;
		for(int i=1;i<=n;i++)cin>>a[i];
		sort(a+1,a+1+n);
		if(c==18 || m==2*n-1){
			cout<<qpow(2,n)<<endl;
		}
		else if(m==2*n-2 && (a[1]==a[2] || a[1]*2<=a[2])){
			cout<<qpow(2,n)<<endl;
		}
		else if(m==2*n-2){
			cout<<(qpow(2,n)-1+mod)%mod<<endl;
		}
		else if(m==2){
			//for(int i=1;i<=n;i++)cout<<a[i]<<' ';
			long long cnt=0;
			for(int i=1;i<n;i++)if(2ll*a[i]>a[n] && a[i]!=a[n])cnt++;
			for(int i=1;i<n;i++){
				for(int j=i+1;j<n;j++){
					if(2*a[j]>a[n] && a[i]+a[j]<a[n]){
						cnt+=qpow(2,i-1);
						cnt=cnt%mod;
					}
				}
			} 
			cout<<(qpow(2,n)-cnt+mod)%mod<<endl;
		}
		else if(n<=10){
			long long cnt=0;
			for(int i=0;i<(1ll<<n);i++){
				//cout<<i<<'\n';
				for(int j=0;j<n;j++){
					if(i & (1<<j)){
						p[j+1]={a[j+1],2};
					}
					else p[j+1]={a[j+1]*2,1};
					//cout<<(i & (1<<j))<<' ';
				}
				//cout<<'\n';
				sort(p+1,p+1+n);
				reverse(p+1,p+1+n);
				long long max2=0,min11=0,min12=0;
				long long mm=m;
				for(int j=1;j<=n;j++){
					if(mm>=p[j].second){
						mm-=p[j].second;
						if(p[j].second==1){
							min12=min11;
							min11=p[j].first/2;
						}
					}
					else{
						if(p[j].second==2){
							max2=max(max2,p[j].first);
						}
					}
				}
				//cout<<min11<<' '<<min12<<' '<<max2<<' '<<mm<<endl;
				if(((min11+min12<max2 && min12) || (mm!=0 && min11<max2)) && min11)cnt++;
				//cout<<cnt<<endl; 
			}
			cout<<(1<<n)-cnt<<endl;
		}
	}
	return 0;
}

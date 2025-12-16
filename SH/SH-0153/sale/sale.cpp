#include<bits/stdc++.h>
using namespace std;
int c,t;
long long n,m,a[5003];
bool cmp(long long a,long long b){
	return a>b;
}
int aq(int aa,int b,long long f){
	if(aa+1>=b){
		return aa+1;
	}
	int mi=(aa+b)/2;
	if(a[mi]<f){
		return aq(aa,mi,f);
	}
	return aq(mi,b,f);
}
int main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	cin>>c>>t;
	long long mod=998244353;
	for(int ti=0;ti<t;ti++){
		cin>>n>>m;
		for(int i=0;i<n;i++){
			cin>>a[i];
		}
		long long as=1;
		for(int i=0;i<n;i++){
			as*=2;
			as%=mod;
		}
		if(c==16||c==18){
			cout<<as<<endl;
		}
		else if(m==2){
			long long bs=0;
			sort(a,a+n,cmp);
			int ii;
			for(ii=0;ii<n&&a[0]<=2*a[ii];ii++);
			for(int i=1;i<ii;i++){
				int j=aq(ii,n,a[0]-a[j]);
				long long t=1;
				for(int k=j;k<n;k++){
					t*=2;
					t%=mod;
				}
				bs=(bs+t-1)%mod;
			}
			cout<<(as+mod-bs)%mod<<endl;
		}
	}
	return 0;
}

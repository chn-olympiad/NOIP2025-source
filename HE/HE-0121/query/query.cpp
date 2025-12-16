#include<bits/stdc++.h>
using namespace std;
#define ull unsigned long long

const int N=5e4+10;
ull mod=1;
ull a[N];
int n,q;
long long sum[N];
long long k[N];

int main(){
	
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	
	ios::sync_with_stdio(0);
	cin.tie(0);cout.tie(0);
	
//	for(int i=1;i<=64;i++) {
//		mod*=2;
//		cout<<mod<<"\n";
//	}
//	
//	cout<<mod<<"\n";
	
	cin>>n;
	
	for(int i=1;i<=n;i++) {
		cin>>a[i];
		sum[i]=sum[i-1]+a[i];
	}
	
	cin>>q;
	while(q--){
		int l,r;
		cin>>l>>r;
		memset(k,-0x3f,sizeof(k));
		for(int len=l;len<=r;len++){
			for(int i=1;i<=n-len+1;i++){
				int j=i+len-1;
				//cout<<i<<" "<<j<<"\n";
				long long p=sum[j]-sum[i-1];
				for(int t=i;t<=j;t++){
					k[t]=max(k[t],p);
				}
			}
		}
		ull ans=0;
		for(int i=1;i<=n;i++){
			r=i*k[i];
			ans^=r;
		}
		cout<<ans<<"\n";
	}
	
	return 0;
}

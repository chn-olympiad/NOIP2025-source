#include<iostream>
#include<cstdio>
#define int long long
using namespace std;
const int N=5e4;
int n,q;
int a[N+5],ans[N+5],sum[N+5];
signed main(){
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	cin>>n;
	for(int i=1;i<=n;i++)scanf("%lld",a+i),sum[i]=sum[i-1]+a[i];
	cin>>q;
	int L,R;
	while(q--){
		for(int i=1;i<=n;i++)ans[i]=-8e18;
		cin>>L>>R;
		for(int l=1;l<=n;l++){
			int rmax=min(n,l+R-1);
			int rmin=l+L-1; 
			for(int r=rmin;r<=rmax;r++){
				int s=sum[r]-sum[l-1];
				for(int k=l;k<=r;k++)ans[k]=max(ans[k],s);
			}
		}
		unsigned long long o=0;
		for(int i=1;i<=n;i++)ans[i]*=i,o^=(unsigned long long)ans[i];
		cout<<o<<endl;
	}
	
} 

#include<iostream>
#include<cstdio>
using namespace std;
typedef long long ll;
typedef unsigned long long ull;
const int N=1e5+5;
ll a[N];
ll qzh[N];
ll f[N];
int main(){
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	
	int n;
	cin>>n;
	for(int i=1;i<=n;i++){
		scanf("%lld",&a[i]);
		qzh[i]=qzh[i-1]+a[i];
	}
	int q;
	cin>>q;
	while(q--){
		for(int i=1;i<=n;i++)f[i]=-21474836470000000;
		int l,r;
		scanf("%d%d",&l,&r);
		ull ans=0;
		ll cnt=0;
		for(int k=l;k<=r;k++){
			for(int i=1;i<=n-k+1;i++){
				cnt=qzh[i+k-1]-qzh[i-1];
//				cerr<<i<<" "<<i+k-1<<" "<<cnt<<" awa\n";
				for(int j=i;j<=i+k-1;j++){
					f[j]=max(cnt,f[j]);
				}
			}
		}
		for(ull i=1;i<=n;i++){
//			cerr<<f[i]<<" ";
			ans^=(ull)(i*f[i]);
		}
//		cerr<<"qwq\n";
		cout<<ans<<"\n";
	}
	
	return 0;
}

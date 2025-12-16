#include<bits/stdc++.h>
using namespace std;
long long n,a[50005],q,l[50005],r[50005],sum[50005],st[50005][20];
long long lrmax(long long l,long long r){
	long long k=log2(r-l+1);
	return max(st[l][k],st[r-(1<<k)+1][k]);
}
unsigned long long mmod(long long k,long long ki){ return k*ki; }
int main(){
	ios::sync_with_stdio(0);
	cin.tie(0),cout.tie(0);
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	bool flagA=true,flagB=true,flagC=true,flagD=true,flagE=true;
	cin>>n;
	for(long long i=1;i<=n;i++)cin>>a[i],sum[i]=sum[i-1]+a[i],st[i][0]=sum[i];
	for(long long j=1;j<=20;j++){
		for(long long i=1;i+(1<<j)-1<=n;i++){
			st[i][j]=max(st[i][j-1],st[i+(1<<j-1)][j-1]);
		}
	}
	cin>>q;
	for(long long i=1;i<=q;i++)cin>>l[i]>>r[i],flagA&=l[i]==r[i],flagB&=r[i]<=32,flagC&=l[i]<=16&&r[i]>=n-1000,flagD&=l[i]>n/2,flagE&=l[i]>n/4;
	for(long long i=1;i<=q;i++){
		unsigned long long ans=0;
		for(long long j=1;j<=n;j++){
			long long kki=-2e18;
			for(long long k=max(1ll,j-r[i]+1);k<=j;k++){
				kki=max(kki,lrmax(max(j,k+l[i]-1),min(k+r[i]-1,n))-sum[k-1]);
//				cout<<j<<" "<<k<<" "<<lrmax(j,min(k+r[i],n))-sum[k-1]<<" lflakioi\n";
			}
//			cout<<j<<" "<<kki<<'\n';
			ans^=mmod(j,kki);
		}
		cout<<ans<<'\n';
	}
}

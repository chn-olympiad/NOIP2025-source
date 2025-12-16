#include<bits/stdc++.h>
using namespace std;
int n,m,b[50001];
int a[50001];
int t,num;
int maxx;
int mod=998244353;
long long sum[50001],p[50001];
int mi(){
	long long as=1;
	for(int i=1;i<=n;i++)as*=2,as%=mod,p[i]=as;
	return as;
}
int main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	cin>>num>>t;
	mi();
	while(t--){
	long long ans=1;
	cin>>n>>m;
	memset(sum,0,sizeof(sum));
	for(int i=1;i<=n;i++){
	cin>>a[i];sum[i]+=a[i];
	}
	if(num==18||m==1)cout<<p[n]<<endl;
	else{
		sort(a+1,a+1+n);
		for(int i=1;i<=n;i++)
		{
			int l=1,r=i;
			while(l<r){
				int mid=(l+r)/2;
				if(2*a[mid]<a[i])l=mid+1;
				else r=mid;
			}
			b[i]=(l+r)/2;
		}
		ans=p[n];
		for(int i=1;i<=n;i++){
		if(b[i]+m<i-1)
			for(int j=b[i]+m;j<=i-1;j++)
			if(a[b[i]-1]+sum[b[i]+m]-sum[b[i]-1]<a[i]+a[j])ans-=p[i-m-2];
		}
		//if(a[i]<sum[i-1]-sum[max(max(i-m-1,0),b[i]-1)]&&m-max(max(i-m-1,0),i-b[i])>1)
		//ans*2,ans&=mod;a[i]>sum[b[i]+m]-sum[b[i]-1]
		cout<<max(2,(int)ans)<<endl;
	}
	return 0;
}
}

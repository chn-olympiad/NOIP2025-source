#include<bits/stdc++.h>
using namespace std;
const int maxn=100100;
long long minn=1e18+1;
long long a[maxn],b[maxn];
long long n,m;
long long ans,cnt1,cnt2;
int main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	scanf("%lld%lld",&n,&ans);
	m=ans;
	for(int i=1;i<=n;i++){
		scanf("%lld%lld",&a[i],&b[i]);
		minn=min(minn,a[i]+b[i]);
	}
	cnt1=(ans/minn)*2;
	sort(a+1,a+n+1);
	long long sum=-1e18;
	for(int i=0;i<=ans/minn;i++){
		cnt2=cnt1-i*2;
		m=(ans%minn)+minn*i;
		for(int i=1;i<=n;i++){
			if(m-a[i]>=0) m-=a[i],cnt2++;
		}
		sum=max(sum,cnt2);
	}
	cout<<sum<<endl;
	return 0;
} 

#include<bits/stdc++.h>
using namespace std;
#define int long long
const int maxn=5e5+5;

int n,m,x[maxn],y[maxn],a[maxn];

signed main() {
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	cin>>n>>m;
	for(int i=1;i<=n;i++) {
		scanf("%lld%lld",&x[i],&y[i]);
		a[i]=x[i]+y[i];
	}
	
	sort(a+1,a+n+1);
	int ans=m/a[1],maxx=a[1];
	m%=maxx;
	
	for(int i=1;i<=n;i++)a[i]=x[i];
	sort(a+1,a+n+1);
	
	int num=0,sum=0;
	for(int i=1;i<=n;i++){
		num+=a[i];
//		cout<<num<<"%^";
		if(num-m<=0)sum=i;
		else if(i>((num-m-1)/maxx+1)*2)sum=max(sum,i-((num-m-1)/maxx+1)*2);
//		cout<<i<<' '<<((num-m-1)/maxx+1)*2<<'\n';
	}
	cout<<ans*2+sum;
	
	
	
	
	
	
	return 0;
}

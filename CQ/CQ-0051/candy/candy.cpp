#include<bits/stdc++.h>
using namespace std;
namespace estidi{
	const int mn=100003;
	long long a[mn],b[mn];
	int main(){
		int n;
		long long m;
		scanf("%d%lld",&n,&m);
		for(int i=1;i<=n;i++){
			scanf("%lld%lld",&a[i],&b[i]);
			b[i]+=a[i];
		}
		sort(a+1,a+1+n);
		sort(b+1,b+1+n);
		int now=1;
		long long ans=0;
		while(now+1<=n&&a[now]+a[now+1]<b[1]&&m>=a[now]+a[now+1]){
//			cerr<<now<<",,"<<a[now]<<" "<<a[now+1]<<endl;
			m-=a[now]+a[now+1];
			ans+=2;
			now+=2;
		}
		ans+=m/b[1]*2;
		m%=b[1];
//		cerr<<now<<" "<<n<<" m:"<<m<<" "<<a[now-1]<<" ans:"<<ans<<" "<<a[now]<<" "<<a[now+1]<<" "<<b[1]<<endl;
		if(now<=n&&m>=a[now]){
			m-=a[now];
			now++;
			ans++;
		}
		if(now>1&&m+a[now-1]>=b[1]){
			m+=a[now-1]-b[1];
			now--;
			ans++;
		}
//		cerr<<m<<" "<<ans<<" "<<a[now-1]-b[1]<<endl;
		printf("%lld",ans);
		return 0;
	}
}
int main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	estidi::main();
	return 0;
}

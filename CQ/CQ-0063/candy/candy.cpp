#include<bits/stdc++.h>
using namespace std;
#define int long long
const int N=1e5+10;
int n,a[N],b[N],m;
#undef int
int main(){
#define int long long 
	// freopen("1.in","r",stdin);
	// freopen("1.out","w",stdout);
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	scanf("%lld%lld",&n,&m);
	int ans=0;
	for(int i=1;i<=n;i++){
		scanf("%lld%lld",&a[i],&b[i]);
		b[i]+=a[i];
	}
	sort(b+1,b+n+1);sort(a+1,a+n+1);
	// cout<<b[1]<<endl;
	int ed=1;
	for(int i=1;i<=n;i++){
		if(m>=a[i]&&a[i]*2<=b[1]){
			// cout<<a[i]<<" ";
			m-=a[i],ans++;
		}
		else{
			ed=i;break;
		}
	}
	if(ed>1)ed--,ans--,m+=a[ed];
	// cout<<endl;
	// cout<<ed<<endl;
	int t=m/b[1];
	ans+=t*2;m-=t*b[1];
	// cout<<m<<" "<<ans<<endl;
	// cout<<"! "<<a[ed]<<endl;
	for(int i=ed;i<=n;i++){
		if(m>=a[i])ans++,m-=a[i];
	}
	printf("%lld\n",ans);
	return 0;
}
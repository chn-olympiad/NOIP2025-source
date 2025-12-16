#include<cstdio>
#include<vector>
#include<algorithm>
using namespace std;
typedef long long LL;
const int N=1e5+5;
pair<LL,LL>a[N];
int main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	int n;LL m;
	scanf("%d%lld",&n,&m);
	LL mn=1ll<<60;
	for(int i=1;i<=n;++i){
		scanf("%lld%lld",&a[i].first,&a[i].second);
		mn=min(mn,a[i].first+a[i].second);
	}
	LL ans=0;
	sort(a+1,a+1+n);
	int t=0;
	for(int i=1;i<=n;++i){
		if(a[i].first*2>=mn){
			t=i-1;
			break;
		}
	}
	for(int i=1;i<=t-1;++i)
		if(a[i].first<=m){
			m-=a[i].first;
			++ans;
			a[i].first=a[i].second;
		}
	ans+=LL(m/mn)*2;
	m%=mn;
	sort(a+1,a+1+n);
	for(int i=1;i<=n;++i){
		if(a[i].first<=m){
			m-=a[i].first;
			++ans;
		}
	}
	printf("%lld\n",ans);
	return 0;
}

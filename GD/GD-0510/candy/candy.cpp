#include<iostream>
#include<algorithm>
using namespace std;
#define LL long long
const int N=1e5+10;
LL n,m,mnow,a[N],minn,b,i,j,k,l,x,ans;
int main(){//Ì°ÐÄ 
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	scanf("%lld%lld",&n,&m);
	minn=1e18;
	for(i=1;i<=n;i++){
		scanf("%lld%lld",&a[i],&b);
		minn=min(a[i]+b,minn);
	}
	sort(a+1,a+n+1);
	for(i=1,l=n;i<=l;i++){
		if(a[i]>minn||a[i]+mnow>=m){
			l=i-1;
			break;
		}
		else mnow+=a[i],ans++;
	}
	x=(m-mnow)/minn,mnow+=x*minn,ans+=x*2;
	for(i=l;i>=1;i--){
		if(mnow-a[i]+minn<=m){
			mnow=mnow-a[i]+minn,ans++;
		}
		else if(i-1>=1&&a[i]+a[i-1]>minn){
			mnow=mnow-a[i]-a[i-1]+minn,i--;
		}
	}
	printf("%lld\n",ans);
	return 0;
}

#include<algorithm> 
#include<iostream> 
#include<cstdio> 
#include<math.h> 
#include<string> 
#include<map>
#define int long long
using namespace std;
const int N=1e5+10;
const int M=1e3+10;
const int INF=0x3f3f3f3f3f3f3f3f;
int n,m,f[N],a[N],b[N],maxx;
signed main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	cin>>n>>m;
	for(int x,y,i=1;i<=n;i++){
		cin>>x>>y;
		a[i]=x;
		b[i]=x+y;
	}
	sort(a+1,a+n+1);
	sort(b+1,b+n+1);
	maxx=m/b[1];
	maxx*=2;
	for(int i=1;i<=n;i++){
		//cout<<a[i]<<' '<<b[i]<<'\n';
		a[i]+=a[i-1];
		int t=m-a[i];
		t/=b[1];
		maxx=max(maxx,i+t*2);
	}
	cout<<maxx;
	return 0;
}

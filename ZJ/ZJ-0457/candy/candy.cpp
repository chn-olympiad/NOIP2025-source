#include<bits/stdc++.h>
using namespace std;
const int N=1e5+5;
long long n,m,x,y,ans;
double k[N],p[N];
int main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	scanf("%lld%lld",&n,&m);
	for(int i=1;i<=n;i++){
		scanf("%lld%lld",&x,&y);
		k[i]=x*1.0;
		p[i]=x+y;
	}sort(k+1,k+n+1);
	sort(p+1,p+n+1);
	int cnt=1;
	while(cnt<=n and k[cnt]<=p[1]*1.0/2.0 and m>=k[cnt]){
		ans++;
		m-=k[cnt];
		cnt++;
	}ans+=(m/p[1])*2;
	cout<<ans<<endl;
	return 0;
}

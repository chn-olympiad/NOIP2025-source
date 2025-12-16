#include<bits/stdc++.h>
using namespace std;
const int N=200010;
typedef long long LL;
LL x[N],y[N];
int main()
{
	int n;
	LL m;
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	scanf("%d%lld",&n,&m);
	for(int i=1;i<=n;i++){
		scanf("%lld%lld",&x[i],&y[i]);
		y[i]+=x[i];
	}
	sort(x+1,x+1+n);
	sort(y+1,y+1+n);
	LL res=m/y[1]*2,s=0;
	for(int i=1;i<=n;i++){
		s+=x[i];
		if(m>=s)res=max(res,i+(m-s)/y[1]*2);
	}
	printf("%lld\n",res);
	return 0;
}

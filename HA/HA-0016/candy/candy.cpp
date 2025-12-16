#include <iostream>
#include <algorithm>
#include <cstdio>
using namespace std;
typedef long long ll;
const int N=1e5+10;
int n;
ll m,mn=1e15,s,x[N],y,ans;
int main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	scanf("%d %lld",&n,&m);
	for(int i=1;i<=n;i++){
		scanf("%d %d",x+i,&y);
		mn=min(mn,x[i]+y);
	}
	sort(x+1,x+1+n);
	for(int i=1;i<=n;i++){
		if(s>m)break;
		ans=max(ans,i-1+(m-s)/mn*2);
		s+=x[i];
	}
	if(s<=m)ans=max(ans,n+(m-s)/mn*2);
	printf("%lld\n",ans);
	return 0;
}

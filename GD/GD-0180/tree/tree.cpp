#include<bits/stdc++.h>
#define LL long long
using namespace std;
const int N=200010;
int t,n,p;
LL m,ans,as,tmp;
LL x[N],y[N],a[N],s[N];
int main(){
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	scanf("%d",&t);
	while(t--){
		scanf("%d%d",&n,&p);
		for(int i=1;i<n;i++)scanf("%lld",&a[i]); 
		printf("%d\n",n*2-1);
	}
	return 0;
}

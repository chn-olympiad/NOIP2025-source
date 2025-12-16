#include <iostream>
#include <cstdio>
#include <algorithm>
using namespace std;
const int nmax=18446744073709551616;
int n,q,L,R;
int a[50010],pow[50010];
long long ans[1034];
int main(){
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	scanf("%d",&n);
	for(int i=1;i<=n;i++)
	{
		scanf("%d",&a[i]);
	}
	scanf("%d",&q);
	for(int i=1;i<=q;i++)
	{
		scanf("%d %d",&L,&R);
		int tmp=L;
		while(tmp!>R){
			
		}
		ans[i]=(i*pow[i])%nmax;
	}
	for(int i=1;i<=q;i++)
	{
		printf("%lld\n",&ans[i]);
	}
	return 0;
}
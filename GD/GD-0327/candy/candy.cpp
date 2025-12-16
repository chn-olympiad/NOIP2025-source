#include<bits/stdc++.h>
#define ll long long 
#define pb emplace_back
const int N=100005;
using namespace std;
int n;
ll m;
struct node{
	ll a,b;
}a[N];
ll mn=1e15;
ll sum,res;
int main()
{
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	scanf("%d%lld",&n,&m);
	for(int i=1;i<=n;i++)
		scanf("%lld%lld",&a[i].a,&a[i].b),
		mn=min(mn,a[i].a+a[i].b);
	sort(a+1,a+1+n,[&](node a,node b){return a.a<b.a;});
	for(int i=0;i<=n;i++)
	{
		if(sum>m) break;
		sum+=a[i].a;
		res=max(res,(m-sum)/mn*2+i);
	}
	printf("%lld",res);
	return 0;
}

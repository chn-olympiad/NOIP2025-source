#include <bits/stdc++.h>
using namespace std;
long long n, m;
struct node {
	long long x, y, sum;
} a[100005];
long long ans;
bool cmp1(node t1, node t2)
{
	return t1.sum < t2.sum;
}
bool cmp2(node t1, node t2)
{
	return t1.x < t2.x;
}
int main()
{
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	scanf("%lld%lld",&n,&m);
	for(int i = 1; i <= n; i++){
		scanf("%lld%lld",&a[i].x,&a[i].y);
		a[i].sum = a[i].x + a[i].y;
		//if(x[i] < y[i]) flag = true;
	} 
	sort(a+1,a+1+n,cmp1);
	long long t = a[1].sum;
	ans = (m/t) * 2;
	sort(a+1,a+1+n,cmp2);
	for(int i = 1; i <= n; i++)
	{
		m -= a[i].x;
		if(m < 0) break;
		
		ans = max(ans,(m/t)*2 + i);
	//	cout << m << " " <<t<<" "<< ans << "\n";
	}
	printf("%lld",ans);
}

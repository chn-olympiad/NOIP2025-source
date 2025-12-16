#include<iostream>
#include<cstdio>
#include<cmath>
#include<algorithm>
#include<cstring>
#include<queue>
#define fre(x) freopen(x".in","r",stdin),freopen(x".out","w",stdout)
#define int long long
using namespace std;
const int N=1e6+10;
int n,m,ans,mn=2147483647,now,mn2=2147483647,id;
struct node{
	int x,y;
}a[N];
bool cmp(node x,node y){return x.x<y.x;}
int get(int x,int id)
{
	int cnt=x/(a[id].x+a[id].y)*2;
	x%=a[id].x+a[id].y;
	return cnt+(x>=a[id].x);
}
signed main()
{
	fre("candy");
	scanf("%lld%lld",&n,&m); 
	for(int i=1;i<=n;i++)scanf("%lld%lld",&a[i].x,&a[i].y);
	sort(a+1,a+1+n,cmp);
	for(int i=1;i<=n;i++)if(a[i].x+a[i].y<mn)mn=a[i].x+a[i].y,id=i;
	ans=get(m,id);
	for(int i=1;i<=n;i++)
	{
		now++;
		m-=a[i].x;
		swap(a[i].x,a[i].y);
		ans=max(ans,now+get(m,id));
	}
	printf("%lld",ans);
}
/*
7 100
5 12
6 9
8 50
2 91
1 37
7 83
3 61

16
*/

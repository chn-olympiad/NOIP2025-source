#include<bits/stdc++.h>
using namespace std;
typedef long long LL;
const int N=1e5+10;
LL n,m,mi=1e18,_mi=1e18,ans;
struct node
{
	LL x,y;
}a[N];
bool cmp(node x,node y)
{
	return x.x<y.x;
}
int main()
{
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	scanf("%lld%lld",&n,&m);
	for(int i=1;i<=n;++i) scanf("%lld%lld",&a[i].x,&a[i].y);
	sort(a+1,a+n+1,cmp);
	a[n+1].x=a[n+2].x=1e18;
	for(int i=1;i<=n;++i) mi=min(mi,a[i].x+a[i].y);
//	cout<<mi<<endl;
	for(int i=1;i<=n;++i)
	{
		if(a[i].x+a[i+1].x<=mi&&a[i].x<=m) 
		{
			m-=a[i].x,++ans;
			_mi=min(_mi,a[i].y);
		}
		else
		{
			LL t=m/mi;
			m%=mi;
//			cout<<a[i].x<<" "<<m<<endl;
			ans+=t*2;
			if(m>=min(a[i].x,_mi)) ++ans;
//			cout<<_mi<<" ";
			break;
		}
//		cout<<ans<<" "<<a[i].x<<" "<<m<<endl;
	}
//	for(int i=1;i<=30;++i) cout<<a[i].x<<" "<<a[i].y<<endl;
//	cout<<endl;
	printf("%lld",ans);
	return 0;
} 
/*2 10
4 1
3 3*/
/*
写在前面：
最后一次noip了，感觉自己有点实力，但不多，再不发病就没机会了
稍微发下病 （先空着）

爆了，不发病了，滚回去学whk了
最后一年了，这个结果。。。
4年oi一场空啊 
--mo_w 
*/

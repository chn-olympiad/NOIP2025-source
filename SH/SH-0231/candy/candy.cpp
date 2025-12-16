#include<bits/stdc++.h>
using namespace std;
//±ðÍü¼Ç¿ªlong long

struct candy{
	long long x,y;
};

bool cmp(const candy &num1,const candy &num2)
{
	return (num1.x + num1.y < num2.x + num2.y);
}

bool cmp2(const candy &num1,const candy &num2)
{
	return (num1.x < num2.x);
}

long long n,m,ans,c,tmp;
candy a[100005];
bool flag;

int main()
{
	ans = 0;
	tmp = 0;
	flag = 1;
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	cin>>n>>m;
	for(int i=1;i<=n;i++) cin>>a[i].x>>a[i].y;
	sort(a+1,a+n+1,cmp);
	c = a[1].x + a[1].y;
	sort(a+1,a+n+1,cmp2);
	for(int i=1;i<=n;i++)
	{
		if((c <= a[i].x + a[i+1].x) && flag)
		{
			flag = 0;
			tmp = m / c;
			ans += tmp * 2;
			m -= tmp * c;
		}
		if(m >= a[i].x) 
		{
			ans++;
			m -= a[i].x;
		}
	}
	cout<<ans;
	
	
	
	


    return 0;
}


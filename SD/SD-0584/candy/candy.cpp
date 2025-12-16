#include<bits/stdc++.h>
using namespace std;
struct node
{
	int x,y;	
}a[100020];
priority_queue<int> sec;
bool cmp(const node b,const node c)
{
	return b.x<c.x;
}
int main()
{
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	int n;
	long long m;
	long long ans = 0;
	cin >> n >> m;
	int min_num = 0x3f3f3f3f;
	for(int i = 1;i<=n;i++)
	{
		int x,y;
		cin >> x >> y;
		a[i].x = x;
		a[i].y = y;
		min_num = min(min_num,x+y);
	}
	ans = m/min_num;
	ans*=2;
	ans = ans-2;
	m = m%min_num;
	long long ans2 = ans+2;
	int m2 = m;
	sort(a+1,a+1+n,cmp);
	if(m==0)
	{
		cout << ans+2;
		return 0;
	}
	m = m+min_num;

	for(int i = 1;m>=0;)
	{
		if(sec.size())
		{
			if(m-min(sec.top(),a[i].x)<0)
			{
				break;
			}
			if(a[i].x>=sec.top()||i>n)
			{
				ans++;
//				cout << m << "1" << sec.top()<<endl;
				m = m-sec.top();
				sec.pop();
			}else{
				ans++;
//				cout << m << "0" << a[i].x<<endl;
				m = m-a[i].x;
				sec.push(a[i].y);
				i++;
			}
		}
		else{
			if(m-a[i].x<0)
			{
				break;
			}
			ans++;
//			cout << m << "0" << a[i].x<<endl;
			m = m-a[i].x;
			sec.push(a[i].y);
			if(i>n)
			{
				break;
			}
			i++;
		}	
	}
	for(int i = 1;;i++)
	{
		if(m2<0)
		{
			break;
		}
		m2 = m2-a[i].x;
		ans2++;
	}
	ans2--;
	cout << max(ans,ans2);
	return 0;
}

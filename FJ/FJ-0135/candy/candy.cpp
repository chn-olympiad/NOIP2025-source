#include <bits/stdc++.h>
using namespace std;
int n;
struct node
{
	int num,ind;
	bool operator < (const node&a) const
	{
		return num<a.num;
	}
};
node a[100011],b[100011],s[100011];
long long m,m1;
long long suma=0;
int main()
{
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	cin >> n >> m;
	int minn=INT_MAX,minna=INT_MAX,minnb=INT_MAX,minnind=-1;
	long long cnt=0,ans=0;
	for(int i=1;i<=n;i++) 
	{
		cin >> a[i].num >> b[i].num;
		a[i].ind=b[i].ind=s[i].ind=i;
		s[i].num=a[i].num+b[i].num;
		suma += a[i].num;
		if(s[i].num < minn)
		{
			minn=s[i].num,minnind=i;
			minna=a[i].num,minnb=b[i].num;
		}
		else if(s[i].num == minn)
		{
			if(a[i].num < minna) 
			{
				minn=s[i].num,minnind=i;
				minna=a[i].num,minnb=b[i].num;
			}
		}
	}
	sort(a+1,a+1+n);
	m1=m;
	long long backnum=suma/minn,choosenum=m/minn;
	for(int k=0;k<=min(backnum,choosenum);k++)
	{
		cnt = (m/minn)*2-2*k;
		m %= minn;m += minn*k;
		for(int i=1;i<=n;i++)
		{
			if(m - a[i].num >= 0) 
			{
				m -= a[i].num;
				cnt++;
			}
		}
//		cout << cnt << endl;
		if(cnt < ans) break;
		ans = max(ans,cnt);
		m=m1;
	}
	cout << ans;
	return 0;
}

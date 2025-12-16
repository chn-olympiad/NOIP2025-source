#include<bits/stdc++.h>
using namespace std;
struct candy
{
	int firstp;
	int secondp;
};//定义为float极其不便于计算，int也一样，只要判断条件写的是小于等于 
bool cmp(candy a,candy b)
{
	return a.firstp<b.firstp;
}
int main()
{
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	int n;
	long long m;
	cin>>n>>m;
	int ans=0;
	candy can[n*2];
	int averageminn=0;
	int averageminp=0;//发现：比较averageminn有无法逆转的疏忽，不如比较averagep,然后稍作转化 
//	int minfirstp=0;
	for(int i=0;i<n;i++)
	{
		cin>>can[i].firstp>>can[i].secondp;
		int averagepp=can[i].firstp+can[i].secondp;
		if(i==0)
		{
			averageminp=averagepp;
//			minfirstp=can[i].firstp;
		 } 
		else
		{
			if(averagepp<averageminp)
			{
				averageminp=averagepp;
//				minfirstp=can[i].firstp;
			}
		}
	}
	averageminn=averageminp/2;
//	cout<<averageminn<<" "<<averageminp<<" "<<minfirstp<<endl;
	sort(can,can+n,cmp);
//	for(int i=0;i<n;i++) cout<<can[i].firstp<<endl;
	int clock=0;
	int addd=1;
	for(;clock<n;clock++)
	{
		if(can[clock].firstp<=averageminn)
		{
			m=m-can[clock].firstp;
			ans++;
			can[n+addd-1].firstp=can[clock].secondp;
			can[n+addd-1].secondp=can[clock].firstp;
			addd++;
//			cout<<ans<<endl;
//			cout<<m<<endl;
			continue;
		}
		break;
//		else
//		{
//			ans=ans+m/2averagemin*2;
//			m=m%2averagemin;
//		}
	}
//	cout<<endl;
	ans=ans+m/averageminp*2;
	m=m%averageminp;
	sort(can,can+n+addd,cmp);
//	for(int i=0;i<n+addd-1;i++) cout<<can[i].firstp<<endl;
//	cout<<ans<<endl<<m<<endl<<endl;
	while(m-can[clock].firstp>=0)
	{
		m=m-can[clock].firstp;
		ans++;
		clock++;
	}
	cout<<ans;
	return 0; 
}

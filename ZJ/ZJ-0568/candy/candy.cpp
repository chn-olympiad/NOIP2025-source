#include<bits/stdc++.h>//二分答案买多少颗糖，总计价值是否>m
#define int long long
using namespace std;
struct candy
{
	int x,y;
	double d,s;
	friend bool operator < (candy a,candy b){return a.x<b.x;};
}s[100003];
double MINd=DBL_MAX;
int n,m,l,r,mid,ans,MINp;
bool check(int x)
{
	int res=0,i,MIN=INT_MAX;//
	for(i=1;i<=n&&x;i++)
	{
//		cout<<s[i].x<<' ';
		if(s[i].x>MINd)//?
			break;
		res+=s[i].x;
		MIN=min(MIN,s[i].y);
		x--;
	}
//	cout<<'\n'<<n<<' '<<i<<' '<<res<<' '<<x<<'\n';
	if(x%2==1&&i!=n+1)
	{
		x++;
		res-=s[i-1].x;
		//cout<<MIN<<' ';
		//,cout<<"SB1"<<' '<<res<<' '<<s[i].x<<' '<<min(s[i].x,MIN)<<'\n';//后面的小x和前面的小y
	}	
	else if(x%2==1&&i==n+1)
		res+=MIN;//,cout<<"SB2"<<' '<<res<<'\n';
	res+=(x/2)*MINd*2;
//	cout<<MINd<<' '<<res<<' '<<m<<'\n';
	return res<=m;
//	int res=0,i;
//	for(i=1;i<=n&&x;i++)
//	{
//		if(s[i].x>=MINd)
//			break;
//		res+=s[i].x;
//		x--;
//	}
//	if(x%2==1&&i!=n+1)
//		res+=s[i].x;
//	else if(x%2==1&&i==n+1)
//		res+=MINy;
//	res+=(x/2)*MINd*2;
//	return res<=m;
}
signed main()
{
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);
	cout.tie(0);
	cin>>n>>m;
	for(int i=1;i<=n;i++)
	{
		cin>>s[i].x>>s[i].y;
		s[i].d=s[i].x;
		s[i].s=(s[i].x+s[i].y)*1.0/2;
		if(MINd>s[i].s)
		{
			MINd=s[i].s;
			MINp=i;
		}
		MINd=min(MINd,s[i].s);
	}
	sort(s+1,s+1+n);
	l=0,r=m;
	while(l<=r)
	{
		mid=(l+r)>>1;
		if(check(mid))
		{
			l=mid+1;
			ans=mid;
		}
		else
			r=mid-1;
	}
	cout<<ans;
	return 0;
}
/*
//freopen froepen <bits\stdc++.h>

chzxlfw AK IOI!!!!!! 建议去搜chzxlfw词条。
chzxlfw是谁？我不记得了...

2 10
4 1
3 3

*/
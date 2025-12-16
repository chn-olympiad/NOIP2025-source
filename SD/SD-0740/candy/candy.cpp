#include<bits/stdc++.h>
using namespace std;
inline long long read()
{
	char ch=' ';
	long long num=0;
	while(ch>'9'||ch<'0')ch=getchar();
	while(ch<='9'&&ch>='0')
	{
		num=num*10+int(ch-'0');
		ch=getchar();
	}
	return num;
}
int n,a[100001][3],b[100001],mi=1e9,mih=-1,xnum,xh=0,cs=0,ma,mah;
bool p[100001];
long long m,ans;
int main()
{
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	n=read();
	m=read();
	for(int i=1;i<=n;i++)
	{
		a[i][1]=read();
		a[i][2]=read();
		b[i]=a[i][1]+a[i][2];
		if(b[i]<mi||(b[i]==mi))
		{
			mi=b[i];
			mih=i;
		}
	}
	ma=0;
	for(int i=1;i<=n;i++)
	{
		if(a[i][1]*2<mi&&xnum+a[i][1]<=m)
		{
			xnum+=a[i][1];
			xh++;
			p[i]=1;
			if(a[i][1]>ma)ma=a[i][1],mah=i;
		}
		else if(a[i][1]*2==mi)
		{
			cs++;
		}
	}
	ans=0;
	if((m-xnum)%mi>=mi/2.0)
	{
		if(cs>0)
		{
			xh++;
			xnum+=mi/2;
		}
		else if((m-xnum+ma)%mi<mi/2.0)
		{
			xh--;
			xnum-=ma;
			p[mah]=0;
		}
	}
	m-=xnum;
	ans+=xh;
	ans+=m/mi*2;
	m=m%mi;
	for(int i=1;i<=n;i++)
	{
		if(p[i])
		{
			if(m>=a[i][2])
			{
				ans++;
				break;
			}
		}
		else
		{
			if(m>=a[i][1])
			{
				ans++;
				break;
			}
		}
	}
	cout<<ans;
	fclose(stdin);
	fclose(stdout);
	return 0;
} 
/*
I'm ljy(uid:958913).
Please put me on mihuoxingweidashang.(I'm already in CSP-S SD mihuoxingweidashang)
9:38 Probably AC(don't want to check,sample all AC(1-7))
*/

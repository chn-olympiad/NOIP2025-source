#include<bits/stdc++.h>

using namespace std;

const int N=3e5+10;

typedef long long ll;

ll n;
unsigned long long mon;
ll x[N],y[N];
struct node
{
	double pri;
	int vis;
}m[N];
ll ans;
ll cntm; 

bool cmp(node a,node b)
{
	return a.pri<b.pri;
}

int main()
{
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	
	cin>>n>>mon;
	for (int i=1;i<=n;i++)
	{
		cin>>x[i]>>y[i];
		if (x[i]>y[i])
		{
			m[++cntm].pri=x[i]/1.0;
			m[++cntm].pri=(x[i]+y[i])/2.0;m[cntm].vis=2;
		}
		else
		{
			m[++cntm].pri=x[i]/1.0;m[cntm].vis=1;
			m[++cntm].pri=(x[i]+y[i])/2.0;m[cntm].vis=2;
			m[++cntm].pri=y[i]/1.0;
		}
	}
	
	sort(m+1,m+cntm+1,cmp);
	
	for (int i=1;i<=cntm;i++)
	{
		if (mon<m[i].pri)	break;
		if (m[i].vis==2)
		{
			if(mon>=m[i].pri*2)
			{
				ans+=floor(mon/m[i].pri);
				mon-=(mon/m[i].pri)*m[i].pri;
			}
		}
		else if (m[i].vis==1)
		{
			mon-=m[i].pri;ans++;
		}
		else
		{
			ans+=floor(mon/m[i].pri);
			mon-=(mon/m[i].pri)*m[i].pri;
		}
	}
	
	cout<<ans<<endl;
	
	return 0;
}

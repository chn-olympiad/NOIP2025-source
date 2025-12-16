#include<bits/stdc++.h> 
using namespace std;
long long n,m,ans,tot;
struct mony
{
	long long x,y;
}mo[100005];
struct node
{
	long long s,y,x;
}sum[100005];
bool cmp(mony a,mony b)
{
	return a.x<b.x;
}
bool cmp1(node a,node b)
{
	return a.s<b.s;
}
int l=1;
bool bo=0;
int main()
{
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	cin>>n>>m;
	for(int i=1;i<=n;i++)
	{
		cin>>mo[i].x>>mo[i].y;
		sum[i].s=mo[i].x+mo[i].y;
		sum[i].y=mo[i].y;
		sum[i].x=mo[i].x;
	}
	sort(mo+1,mo+1+n,cmp);
	sort(sum+1,sum+1+n,cmp1);
//	for(int i=1;i<=n/20;i++)
//	{
//		cout<<mo[i].x<<" "<<mo[i].y<<endl;
//	}
//	cout<<"-------------------";
//	for(int i=1;i<=n/20;i++)
//	{
//		cout<<sum[i].s<<" "<<sum[i].x<<" "<<sum[i].y<<endl;
//	}
	while(l<=n)
	{	
		//cout<<sum[1].x<<" "<<mo[l].x<<endl;
		if(mo[l].x+mo[l-1].x>=sum[1].s||sum[1].x==mo[l].x)
		{
			ans--;
			l--;
			m+=mo[l].x;
			break;
		}	
		if(m-mo[l].x<0)	break;
		else if(m-mo[l].x==0)
		{
			ans++;
			break;
		}
		m-=mo[l].x;
		ans++;
		l++;
		//cout<<ans<<" "<<m<<endl;
	}
	tot=(m/sum[1].s);
	m-=(tot*sum[1].s);
	tot*=2;
	ans+=tot;
	//cout<<ans<<" "<<m<<endl;
	while(m>0&&l<=n)
	{
		if(m-mo[l].x<0)	break;
		else if(m-mo[l].x==0)
		{
			ans++;
			break;
		}
		m-=mo[l].x;
		ans++;
		l++;
	}
	cout<<ans<<endl;
	return 0;
}
/*
3 15
1 7
2 3
3 1
*/

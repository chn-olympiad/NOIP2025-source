#include<bits/stdc++.h>
#define ll long long
using namespace std;
const int N=1e5+5;
int n;
ll m;//m<=1e18
struct adj
{
	int x,y,ad;
}a[N];
int cmp(adj q1,adj q2)
{
	if(q1.x==q2.x)return q1.y<q2.y;
	return q1.x<q2.x;
}
int w[N];//两个的和 
int xmin=0x7f7f7f7f;
ll num;
int main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	cin>>n>>m;
	for(int i=1;i<=n;i++)
	{
		cin>>a[i].x>>a[i].y;
		w[i]=a[i].x+a[i].y;
		xmin=min(xmin,w[i]);
	}
	sort(a+1,a+1+n,cmp);
	for(int i=1;i<=n;i++)
	{
		if(a[i].x+a[i].y==xmin && a[i].x == a[i].y)
		{
			num+=m/a[i].x;
			break;
		}
//		else if(a[i].x+a[i].y==xmin)
//		{
//			num+=m/a[i].x;
//			m%=xmin;
//			if(m>=a[i].x)
//			{
//				num++;
//			}
//			break;
//		}
		else if(2*a[i].x<=xmin)
		{
			num++;
			m-=a[i].x;
		}
		else
		{
			num+=2*(m/xmin);
			m%=xmin;
			if(m>0)
			{
				m+=a[i-1].x;
				if(m/xmin>=1)
				{
					num++;
				}
			}
			break;
		}
	}
	cout<<num;
	return 0;
}

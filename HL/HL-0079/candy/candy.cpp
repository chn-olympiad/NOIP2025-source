#include<bits/stdc++.h>
using namespace std;
long long n , m , i , j , a , b , q[100005][5];
long long xiaohe , xiao1 , ge=0 , w[100005] , yu=0 , qian=0;
long long ge2=0 , m2=0 , chong=0;
int main()
{
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	cin >> n >> m ;
	for(i=1;i<=n;i++)
	{
		cin >> q[i][1] >> q[i][2];
		w[i]=q[i][1];
	}
	
	xiaohe=q[1][1]+q[1][2];
	xiao1=q[1][1];
	sort(w+1,w+1+n);
	
	for(i=1;i<=n;i++)
	{
		if(q[i][1]+q[i][2]<xiaohe)
		{
			xiaohe=q[i][1]+q[i][2];
			xiao1=q[i][1];
		}
		if(q[i][1]+q[i][2]==xiaohe && xiao1>q[i][1])
		{
			xiaohe=q[i][1]+q[i][2];
			xiao1=q[i][1];
		}
	}
	

	
	ge=(m/xiaohe)*2;
	if(m%xiaohe==0)
	{
		
		cout << ge;
	}
	else
	{
		
		m2=m;
		ge2=0;
		chong=0;
		for(i=1;i<=n;i++)
		{
			m2-=w[i];
			if(m2>=0 && w[i]<=xiao1)
			{
				if(w[i]==xiao1 && chong==0)
				{
					chong=1;
					m2+=w[i];
					ge2--;
				}
				ge2++;
			}
			else
			{
				m2+=w[i];
				break;
			}
		}
		
		ge+=ge2;
		yu=m2-(m2/xiaohe)*xiaohe;
		for(i=1;i<=n;i++)
		{
			qian+=w[i];
			if(qian<=yu)
			{
				ge++;
			}
			else
			{
				break;
			}
		}
		cout << ge;
	}
	return 0;
}

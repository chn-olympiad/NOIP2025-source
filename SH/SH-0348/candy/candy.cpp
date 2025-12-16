#include<bits/stdc++.h>
using namespace std;
long long n,m;//n为糖的数量，m为总共的钱 
long long ans;
long long x[100005],y[100005],xsum[100005];
bool A=true,B=true;
long long two[100005];//存第n种糖果每两个的价格总和 
long long mintwo=1000000002,twox,twoy;
long long smallerx[100005];
long long total=0;
long long m_last=0;
long long xn=0,yn=1;//存替换掉的xn,yn的数量,x代表替换了多少pair了 
long long add=0;
long long tt=0;
bool complete=false;

long long one(long long i)//只有一个糖果的情况 
{
	long long dbe=0;
	long long an=0;
	while(m>0)
	{
		long long aaa=0;
		if(dbe%2==0)
		{
			m-=x[i];
			aaa=x[i];
			an++;
		}
		else
		{
			m-=y[i];
			aaa=y[i];
			an++;
		}
		if(m<0)
		{
			m+=aaa;
			an--;
			return an;
		}
	}
}
int main()
{
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	
	cin>>n>>m;
	
	for(int i=1;i<=n;i++)
	{
		cin>>x[i]>>y[i];
		if(x[i]!=y[i]) A=false;
		if(x[i]<y[i]) B=false;
		two[i]=x[i]+y[i]; 
		
		//cout<<x[i]<<" "<<y[i]<<" "<<two[i]<<endl;
		
		if(mintwo>two[i])
		{
			mintwo=two[i];
			twox=x[i];
			twoy=y[i];
		}
	}
	//cout<<"mintwo="<<mintwo<<endl;
	//cout<<"twox="<<twox<<endl;
	
	/*for(int i=1;i<=n;i++)
	{
		cout<<two[i]<<endl;
	}*/
	
	
	if(A)//性质A 
	{
		long long minn=1000000002;
		for(int i=1;i<=n;i++)
		{
			if(x[i]<minn)
			{
				minn = x[i];
			}
		}
		ans = m/minn;
		cout<<ans<<endl;
		return 0;
	}
	if(n==1)//测试点1 
	{
		ans=one(1);
		cout<<ans<<endl;
		return 0; 
	}
	if(n==2)//测试点2 3 
	{
		bool xx=x[1]<x[2];
		bool yy=y[1]<y[2];
		if(xx&&yy)
		{
			ans=one(1);
			cout<<ans<<endl;
			return 0;
		}
		else if(!xx&&!yy)
		{
			ans=one(2);
			cout<<ans<<endl;
			return 0;
		}
		else
		{
			if(two[1]<two[2])
			{
				ans+=m/two[1]*2;
				m-=ans*two[1];
				if(m>x[1]+x[2])
				{
					ans+=2;
					cout<<ans<<endl;
					return 0;
				 } 
				else if(m>x[1]||m>x[2])
				{
					ans++;
					cout<<ans<<endl;
					return 0;
				}
				cout<<ans<<endl;
				return 0;
			}
		}
	}
	if(B)
	{
		ans=m/mintwo*2;
		m=m-mintwo*(ans/2);
		//cout<<"m/mintwo*2="<<ans<<endl;
		//cout<<"m now ="<<m<<endl;
		for(int i=1;i<=n;i++)
		{
			if(x[i]<=twox)
			{
				smallerx[total]=x[i];
				total++;
			}
		} 
		sort(smallerx,smallerx+total);
		for(int i=0;i<total;i++)
		{
			if(m-smallerx[i]>=0)
			{
				m=m-smallerx[i];
				ans++;
			}
			else
			{
				cout<<ans<<endl;
				return 0;
			}
		}
	}
	//mintwo存的是当前的最小pair,twoy twox存的是这个里面的x,y
	ans=m/mintwo*2;
	m_last=m-mintwo*(ans/2);
	xsum[0]=0;
	for(int i=1;i<=n;i++)
	{
		xsum[i]=x[i];
	}
	sort(xsum,xsum+n+1);
	
	/*for(int i=1;i<=n;i++)
	{
		cout<<xsum[i]<<endl;
	}*/
	
	
	
	//cout<<"min pair: "<<twox<<" "<<twoy<<" "<<mintwo<<endl;
	//cout<<"m_last = "<<m_last<<endl;
	
	
	for(int i=1;i<=n;i++)
	{
		xsum[i]=xsum[i]+xsum[i-1];
		
		if(!complete)
		{
			if(xsum[i]>m_last&&xsum[i-1]<=m_last)
			{
				add=i-1;
				complete=true;
				
				//cout<<"when completed,xsum="<<xsum[i]<<endl;
				
			}
		}
		else if(xsum[i]>xn*mintwo+yn*twoy+m_last&&xsum[i-1]<=xn*mintwo+yn*twoy+m_last&&xn!=yn) 
		{
			if(i-1-add>=xn+yn)
			{
				//cout<<"xn*mintwo+yn*twoy+m_last="<<xn*mintwo+yn*twoy+m_last<<endl;
				//cout<<"i-1="<<i-1<<" add="<<add<<" xsum[i]="<<xsum[i]<<endl;
				add=i-1;
				xn++;
			}
			
		}
		else if(xsum[i]>xn*mintwo+m_last&&xsum[i-1]<=xn*mintwo+m_last&&xn==yn)
		{
			if(i-1-add>=xn+yn)
			{
				//cout<<"xn*mintwo+m_last="<<xn*mintwo+m_last<<endl;
				//cout<<"i-1="<<i-1<<" add="<<add<<" xsum[i]="<<xsum[i]<<endl;
				add=i-1;
				yn++;
			}
		}	
	}
	yn--;
	ans=ans+add-xn-yn;
	cout<<ans<<endl;
	return 0;
	
 } 

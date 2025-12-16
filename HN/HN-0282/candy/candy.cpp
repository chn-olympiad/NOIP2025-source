#include<bits/stdc++.h>
using namespace std;
bool zj[100005];
struct can
{
	long long x,y,mid1;
}a[100005];

bool compare(const can &aa,const can &bb)
{
	if(aa.mid1!=bb.mid1) return aa.mid1<bb.mid1;
	if(aa.x!=bb.x) return aa.x<bb.x;
	if(aa.y!=bb.y) return aa.y<bb.y;
	return true;
};

int main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	int n,ans=0;long long m,money=0;
	scanf("%d" "%lld",&n,&m);
	for(int i=1;i<=n;i++)
	{
		scanf("%lld" "%lld",&a[i].x,&a[i].y);
		a[i].mid1=a[i].x+a[i].y;
	}
	sort(a+1,a+n+1,compare);
	long long sign=a[1].mid1;
	for(int i=1;i<=n;i++)
	{
		if(sign>=((a[i].x)*2))
		{
			money+=a[i].x;
			//cout<<a[i].x<<" "<<"money1="<<money<<endl;
			ans++;
			zj[i]=true;
		}
	}	
	int det=1;
	while(money<m)
	{
		if(det%2!=0)
		{
			long long ii=money+a[1].x;
			if(ii<=m)
			{
				money+=a[1].x;
				det++;
				ans++;	
				//cout<<"money2="<<money<<endl;			
			}
			else 
			{
				long long jj=m-money;
				for(int i=1;i<=n;i++)
				{
					//cout<<"a[i].x="<<a[i].x<<" "<<zj[i]<<endl;
					if(a[i].x<=jj&&zj[i]==false)
					{
						ans++;
						break;
					}
				}
				break;
			}
			
		}
		else 
		{
			long long jj=money+a[1].y;
			if(jj<=m)
			{
				money+=a[1].y;
				det++;
				ans++;	
				//cout<<"money3="<<money<<endl;			
			}
			else 
			{
				long long jj=m-money;
				for(int i=1;i<=n;i++)
				{
					//cout<<"a[i].y="<<a[i].y<<" "<<zj[i]<<endl;
					if(a[i].y<=jj&&zj[i]==true)
					{
						ans++;
						break;
					}
				}
				break;
			}
			
		} 
	}
	printf("%d",ans);
	return 0;
}

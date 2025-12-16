#include<bits/stdc++.h>
using namespace std;
long long n,m,b[100011],ans,minn=91000000009,id,minnx=91000000009,minny=91000000009;
struct asd{
	long long x,y,sum;
}a[100011];
bool cmp(const asd &q,const asd &p)
{
	if(q.x==p.x)return q.sum<p.sum;
	return q.x<p.x;
}
int main()
{
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(0);
	cin>>n>>m;
	int t=0;
	for(int i=1;i<=n;i++)
	{
		cin>>a[i].x>>a[i].y;
		b[i]=a[i].x;
		a[i].sum=a[i].x+a[i].y;
		if(minn>=a[i].sum)
		{
			minn=a[i].sum;
			if(minnx>a[i].x){
				minnx=a[i].x;minny=a[i].y;
			}
		}
		if(a[i].x!=a[i].y)t=1;
	}
	
	/*for(int i=1;i<=n;i++)
	{
		cout<<a[i].x<<" "<<a[i].y<<" "<<a[i].sum;
	}*/
	if(n=1)
	{
		ans+=(m/minn)*2;
		if(m%minn>=a[1].x)
		ans++;
		cout<<ans;return 0;
	}
	if(t==0)
	{
		
		ans=m/(minn/2);
		cout<<ans;return 0;
	}
	sort(a+1,a+n+1,cmp);
	long long h=0,j=1,i=1;
	for(i=1;i<=n;i++)
	{
		if(a[i].x==minnx&&a[i].sum==minn)
		if(a[i+1].x!=minnx||a[i+1].sum!=minn){
			break;
		}
		if(i!=1&&a[i].x+a[i-1].x<minn)
		{
			ans+=2;j=i+1;m-=a[i].x;m-=a[i-1].x;
			swap(a[i].x,a[i].y);swap(a[i-1].x,a[i-1].y);
		}
	}
	if(n=1)
	{
		ans+=(m/minn)*2;
		if(m%minn>=a[1].x)
		ans++;
		cout<<ans;return 0;
	}
	if(i>n)i=n;
	if(i>1)sort(a+1,a+i,cmp);
	long long cnt=m/minn-1;
	if(cnt>=0){
		ans+=cnt*2;m-=cnt*minn;
	}
	
	long long k=1;
	while(m>=minn+a[k].x&&k<=i)
	{
		
		ans++;m-=a[k].x;swap(a[k].x,a[k].y);
		if(a[k].x>=a[k+1].x)k++;if(a[i].x==minnx&&a[i].sum==minn)
		if(a[k+1].x!=minnx||a[k+1].sum!=minn){
			swap(minnx,minny);
		}
		
	}
	sort(a+1,a+i+1,cmp);
	h=m;long long coun=0;k=1;
	while(h>0&&k<=i)
	{
		if(h>=a[k].x)
		{
			h-=a[k].x;
			coun++;
			if(a[k].x==minnx&&a[k].sum==minn)
			if(a[k+1].x!=minnx||a[k+1].sum!=minn)
			swap(minnx,minny);
			swap(a[k].x,a[k].y);
			if(k>=2&&a[k-1].x<=a[k].x){
				swap(a[k-1],a[k]);
			}
			if(a[k].x>a[k+1].x)
			k++;
			
		}
		
		else break;
	}
	if(h>=minnx)coun++;int v=0;
	for(j=1;j<=n;j++)
	{
		if(h>=a[j].x){
		coun++;
		h-=a[j].x;
	} 
	
	}
	ans+=max((long long)2,coun);
	cout<<ans;
	return 0;
} 

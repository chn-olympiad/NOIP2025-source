#include<bits/stdc++.h>
using namespace std;
const int N=1e5+10,inf=1e18;
long long n,m,top,x[N],y[N],z[N],ans;
bool A,v[N];
struct node
{
	long long x,y,z,id;
}a[N],b[N];
bool cmp1(node qiu,node qiuu)
{
	return qiu.x<qiuu.x;
}
bool cmp2(node qiu,node qiuu)
{
	return qiu.z<qiuu.z;
}
int main()
{
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	scanf("%lld%lld",&n,&m);
	for(int i=1;i<=n;i++) 
	{
		scanf("%lld%lld",&a[i].x,&a[i].y);
		a[i].z=a[i].x+a[i].y,a[i].id=i;
		b[i].x=a[i].x,b[i].y=a[i].y,b[i].z=a[i].z,b[i].id=a[i].id;
	}
//	if(!A) 
//	{
//		sort(x+1,x+n+1);
//		printf("%lld",m/x[1]);
//		return 0;
//	}//8.39写完了15pts
	sort(a+1,a+n+1,cmp1);
	sort(b+1,b+n+1,cmp2);
	long long tx=b[1].x,ty=b[1].y;
	long long old=m,neww,sum=0,cnt=0;
	for(int i=1;i<=n;i++)
	{
		neww=m-sum-a[i].x;
		if(((neww/b[1].z)!=(old/b[1].z))||sum>m)
		{
			if(cnt<2) 
			{
				for(int j=i-1;j>=i-1-cnt;j--) v[j]=false;
				break;	
			}
			else m-=sum,ans+=cnt,sum=0,cnt=0;
		}
		old=neww,cnt++,sum+=a[i].x,v[i]=true;

	}
	ans=ans+(m/b[1].z)*2;

	m=m-(m/b[1].z)*b[1].z;

	for(int i=1;i<=n;i++) if(!v[i]&&m>=a[i].x) m-=a[i].x,ans++;
	printf("%lld",ans);
	fclose(stdin);
	fclose(stdout);
	return 0;
}//10.18通过了所有大样例，感觉不是最正确的想法，因此12.15回来hack 
/*
2 10
4 1
3 3*/

#include<bits/stdc++.h>
using namespace std;
typedef struct node
{
	int x,y,id;
	bool operator < (const struct node &t) const
	{
		return x==t.x?y<t.y:x<t.x;
	}
} NODE,*PNODE;
NODE arr[100005];
long long sum[100005];
int main()
{
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	int n,i,minv=INT_MAX,minp,id;
	long long m,t,cnt,ans=0;
	scanf("%d %lld",&n,&m);
	for(i=1;i<=n;++i)
	{
		scanf("%d %d",&arr[i].x,&arr[i].y);
		arr[i].id=i;
		if(arr[i].x+arr[i].y<minv||arr[i].x+arr[i].y==minv&&arr[i].x<arr[minp].x)
		{
			minv=arr[i].x+arr[i].y;
			minp=i;
		}
	}
	sort(arr+1,arr+n+1);
	for(i=1;i<=n;++i)
	{
		sum[i]=sum[i-1]+arr[i].x;
		if(arr[i].id==minp)
			id=i;
	}
	for(i=0;i<=n&&sum[i]<=m;++i)
	{
		cnt=i;
		t=m-sum[i];
		cnt+=t/minv*2;
		ans=max(ans,cnt);
	}
	printf("%lld",ans);
	fclose(stdin);
	fclose(stdout);
	return 0;
}

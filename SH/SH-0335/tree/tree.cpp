#include <bits/stdc++.h>
using namespace std;
int arr[8005],height[8005],son[8005],n,m,t,temp,ans,maxson[805];
struct node{
	int h,pos;
}knot[8005];
bool cmp(node a,node b)
{
	return a.h>b.h;
}
int main()
{
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	cin>>t;
	while(t--)
	{
		ans=0;
		memset(son,0,sizeof son);
		memset(height,0,sizeof height);
		memset(maxson,0,sizeof maxson);
		cin>>n>>m;
		for(int i = 2;i<=n;i++)
		{
			cin>>temp;
			arr[i]=temp;
			son[temp]++;
		}
		arr[1]=1;
		for(int i = 1;i<=n;i++)
		{
			temp=arr[i];
			while(temp!=1)
			{
				temp=arr[temp];
				height[i]++;
			}
			knot[i].h=height[i];
			knot[i].pos=i;
		}
		sort(knot+1,knot+1+n,cmp);
		maxson[n-1]=1;
		for(int i = 1;i<=n;i++)
		{
			if(arr[i]==m)continue;
			ans+=maxson[knot[i].h];
			maxson[knot[i].h]=max(maxson[knot[i].h],son[knot[i].pos-1]+1);
		}
		cout<<ans<<endl;
	}
	return 0;
 } 

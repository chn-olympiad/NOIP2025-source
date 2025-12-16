#include<bits/stdc++.h>
using namespace std;
int n,q;
long long nn,a[10005],l[10005],r[10005],ans[10005],tree[40005],sum[10005],s;
void change(int l,int r,int u,int v,int num,long long p)
{
	if(l<=u&&v<=r)
	{
		tree[num]=max(tree[num],p);
		return;
	}
	if(u>r||v<l)
		return;
	int mid=(u+v)/2;
	change(l,r,u,mid,num*2,p);
	change(l,r,mid+1,v,num*2+1,p);
	tree[num]=max(tree[num*2],tree[num*2+1]);
}
long long query(int l,int r,int u,int v,int num)
{
	if(l<=u&&v<=r)
	{
		return tree[num];
	}
	if(u>r||v<l)
		return -3e9;
	int mid=(u+v)/2;
	return max(query(l,r,u,mid,num*2),query(l,r,mid+1,v,num*2+1));
}
int main()
{
	cin>>n;
	for(int i=1;i<=n;i++)
		cin>>a[i];
	cin>>q;
	for(int i=1;i<=q;i++)
		cin>>l[i]>>r[i];
	for(int i=1;i<=n;i++)
		sum[i]=sum[i-1]+a[i];
	nn=n;
	for(long long i=1;i<=nn;i++)
	{
		for(int j=1;j<=4*n;j++)
			tree[j]=-3e9;
		for(int j=1;j<=i;j++)
		{
			for(int k=i;k<=n;k++)
			{
				change(k-j+1,k-j+1,1,n,1,sum[k]-sum[j-1]);
			}
		}
		for(int j=1;j<=q;j++)
		{
			cout<<query(l[j],r[j],1,n,1)<<" "<<i<<endl;
			ans[j]^=(i*query(l[j],r[j],1,n,1));
		}
	}
	for(int i=1;i<=q;i++)
		cout<<ans[q]<<endl;
}

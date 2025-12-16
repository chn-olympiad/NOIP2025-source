#include<bits/stdc++.h>
#define int long long
using namespace std;
int a[50010],st[50010][20],pw[20],t[50000*4+10],tag[50000*3+10];
void pass(int s)
{
	if(tag[s]==-LONG_LONG_MAX)
	{
		t[s*2]=-LONG_LONG_MAX;tag[s*2]=-LONG_LONG_MAX;
		t[s*2+1]=-LONG_LONG_MAX;tag[s*2+1]=-LONG_LONG_MAX;
		tag[s]=-1e10;
	}
	else
	{
		t[s*2]=max(t[s*2],tag[s]);tag[s*2]=max(t[s*2],tag[s]);
		t[s*2+1]=max(t[s*2+1],tag[s]);tag[s*2+1]=max(t[s*2+1],tag[s]);
		tag[s]=-1e10;
	}
	return;
}
void change(int s,int l,int r,int l1,int r1,int p)
{
	if(r<l1||l>r1)return;
	if(l1<=l&&r<=r1){tag[s]=max(tag[s],p);t[s]=max(t[s],p);return;}
	pass(s);
	int mid=(l+r)/2;
	change(s*2,l,mid,l1,r1,p);change(s*2+1,mid+1,r,l1,r1,p);
	t[s]=max(t[s*2],t[s*2+1]);
	return;
}
int query(int s,int l,int r,int p)
{
	if(l==r)return t[s];
	pass(s);
	int mid=(l+r)/2;
	if(p<=mid)return query(s*2,l,mid,p);
	else return query(s*2+1,mid+1,r,p);
}
unsigned long long ksm(int a,int b)
{
	unsigned long long ans=1,d=a;
	while(b)
	{
		if(b&1)ans*=d;
		d*=d;b>>=1;
	}
	return ans;
}
signed main()
{
	ios::sync_with_stdio(0);cin.tie(0);cout.tie(0);
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	int n;cin>>n;
	for(int i=1;i<=n;i++)cin>>a[i],a[i]+=a[i-1];
	//pw[0]=1;
	//for(int i=1;i<=20;i++)pw[i]=pw[i-1]*2;
//	for(int i=1;i<=__lg(n);i++)
//		for(int j=1;j<=n;j++)
//			st[j][i]=min(st[j][i-1],st[j+pw[i-1]][i-1]);
	tag[1]=-LONG_LONG_MAX;t[1]=-LONG_LONG_MAX;
	int q;cin>>q;
	while(q--)
	{
		int minn,maxn;cin>>minn>>maxn;
		unsigned long long ans=0;
		for(int len=minn;len<=maxn;len++)
			for(int i=1;i+len-1<=n;i++)
			{
				change(1,1,n,i,i+len-1,a[i+len-1]-a[i-1]);
				//if(i<=3&&i+len-1>=3)cout<<'*'<<a[i+len-1]-a[i-1]<<' '<<i+len-1<<' '<<i-1<<endl;
			}
		//cout<<endl;
		int d=0;
		for(int i=1;i<=n;i++)
		{
			d=query(1,1,n,i);
			//while(d<0)d+=ksm(2,64);
			//cout<<d<<' ';
			ans^=(i*d%ksm(2,64));
		}
		//cout<<endl;
		cout<<ans<<endl;
		tag[1]=-LONG_LONG_MAX;
	}
	return 0;
}
/*
4
2 4 -5 1
3
1 2
3 4
1 4
*/

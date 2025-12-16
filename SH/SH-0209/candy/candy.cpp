#include<bits/stdc++.h>
#define int long long
using namespace std;

const int MAXN=1e5+5;
int n,m,ans,pos=1,b[MAXN];
struct node{
	int x,y,sum;
}a[MAXN];

bool cmp(node x,node y){
	return x.sum<y.sum||(x.sum==y.sum&&x.x<y.x);
}

bool cmp2(node x,node y){
	return x.x<y.x;
}

signed main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	cin>>n>>m;
	for(int i=1;i<=n;++i)
	{
		cin>>a[i].x>>a[i].y;
		a[i].sum=a[i].x+a[i].y;
	}
	sort(a+1,a+n+1,cmp);
	sort(a+2,a+n+1,cmp2);
	if(a[1].x<=a[1].y)
	{
		for(int i=2;i<=n;++i)
			if(a[i].x<a[1].x)
			{
				if(m>=a[i].x)
					ans++,m-=a[i].x,pos=i;
				else
				{
					cout<<ans<<endl;
					return 0;
				}
			}
		pos++;
		for(int i=pos;i<=n;++i)
			if(a[i].x<a[1].y)
			{
				if(m>=a[1].x+a[i].x)
					ans+=2,m-=a[1].x+a[i].x;
				else if(m>=a[1].x)
				{
					ans++,m=0;
					break;
				}
				else
				{
					m=0;
					break;
				}
			}
			else
				break;
		ans+=(m/a[1].sum)*2;
		m%=a[1].sum;
		if(m>=a[1].x)
			++ans;
	}
	else
	{
		int pos2=0;
		for(int i=2;i<=n;++i)
			if(a[i].x<a[1].y)
			{
				if(m>=a[i].x)
					ans++,m-=a[i].x,pos=i;
				else
				{
					cout<<ans<<endl;
					return 0;
				}
			}
		pos++;
		for(int i=pos;i<n;++i)
			if(a[i].x+a[i+1].x<a[1].sum)
				pos2=i;
		if(pos2)
		{
			for(int i=pos;i<=pos2;++i)
				if(m>=a[i].x)
					ans++,m-=a[i].x;
				else
				{
					cout<<ans<<endl;
					return 0;
				}
		}
		pos2++;
		ans+=(m/a[1].sum)*2;
		m%=a[1].sum;
		for(int i=pos2;i<=n;++i)
			b[i-pos2+1]=a[i].x;
		b[n-pos2+2]=a[1].x;
		sort(b+1,b+n-pos2+3);
		for(int i=1;i<=n-pos2+2;++i)
			if(m>=b[i])
				ans++,m-=b[i];
	}
	cout<<ans<<endl;
	return 0;
}

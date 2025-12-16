#include<bits/stdc++.h>
using namespace std;
#define int long long
const int N=1e5+10;
struct node
{
	int x,y;
	int sum;
}a[N];
int n,m;
bool cmp(node d,node e)
{
	return d.x<e.x;
}

signed main(){
	freopen("candy.in","r",stdin);	
	freopen("candy.out","w",stdout);
	scanf("%lld%lld",&n,&m);
	int maxn=1;
	for(int i=1;i<=n;i++)
	{
		scanf("%lld%lld",&a[i].x,&a[i].y);
		a[i].sum=a[i].x+a[i].y;
	}
	sort(a+1,a+n+1,cmp);
	for(int i=1;i<=n;i++)
	{
		//cout<<a[i].sum<<endl;
		if(a[i].sum<a[maxn].sum) maxn=i;
	}
	int ans=0;
	int res=0;
	int last=1;
	for(int i=1;i+1<=n;i+=2)
	{
		if(a[i].x>a[maxn].sum-a[i+1].x || a[i].x+a[i+1].x>m-res)
		{
			last=i;
			break;
		}
		else{
			last=i+2;
			ans+=2;
			res=a[i+1].x+res+a[i].x;
		}
	}
	if(last>=2){
		last-=1;
		res-=a[last].x;
		ans--;
	}
	if(last>maxn) {
		res-=a[maxn].x;
		ans--;
	}
	int cnt=(m-res)/a[maxn].sum;
	ans=(ans+cnt*2);
	res=(res+cnt*a[maxn].sum);
	if(last>maxn){
		if(res+a[maxn].x<=m)
		{
			ans++;
			res+=a[maxn].x;
		}
	}
	for(int i=last;i<=n;i++)
	{
		if(res+a[i].x<=m)
		{
			ans++;
			res+=a[i].x;
		}
	}
	cout<<ans;
	return 0;
}

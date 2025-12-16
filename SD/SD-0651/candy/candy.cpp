#include<bits/stdc++.h>
using namespace std;
#define ll long long
const int N = 1e5+10;
struct node
{
	int x,y;
}a[N];
int n;
ll m;
vector<int> p;
int minn;
ll sum[N];
ll pr;
int main()
{
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	cin>>n>>m;
	for(int i=1;i<=n;i++) cin>>a[i].x>>a[i].y;
	minn=1;
	for(int i=2;i<=n;i++)
		if(a[i].x+a[i].y<a[minn].x+a[minn].y||(a[i].x+a[i].y==a[minn].x+a[minn].y&&a[minn].x<a[i].x))
			minn=i;
	for(int i=1;i<=n;i++) 
		if(i!=minn) 
			p.push_back(a[i].x);
	sort(p.begin(),p.end());		
	pr=a[minn].x+a[minn].y;
	ll q=m/pr*2LL+(ll)(m%pr>=a[minn].x);
	for(int i=1;i<n;i++)sum[i]=sum[i-1]+p[i-1];
	for(int i=1;i<n;i++)
	{
		q=max(q,i+(m-sum[i])/pr*2LL+(ll)((m-sum[i])%pr>=a[minn].x));
	}
	cout<<q;
	return 0;
}

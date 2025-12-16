#include<bits/stdc++.h>
#define int long long
using namespace std;
const int N=2e5+5;
int n,m;
struct node{
	int a,b,flag;
	node(){flag=0;}
}a[N];
signed main(){
	ios::sync_with_stdio(0);cin.tie(0);
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	cin>>n>>m;
	int minn=1e18,ans=0;
	for(int i=1;i<=n;i++)
		cin>>a[i].a>>a[i].b,minn=min(minn,a[i].a+a[i].b);
	priority_queue<int>q;
	for(int i=1;i<=n;i++)
		if(a[i].a<=m&&a[i].a*2<=minn)
			m-=a[i].a,ans++,q.push(a[i].a),swap(a[i].a,a[i].b);
	int s=1,maxx=0;
	ans+=m/minn*2,m%=minn;
	for(int i=1;i<=n;i++)
		if(a[i].a+a[i].b==minn)maxx=max(maxx,a[i].b);
	q.push(maxx);
	for(int i=1;i<=n;i++){
		if(s&&!q.empty()&&a[i].a+a[i].b<=m+q.top())
			ans++,m=m+maxx-a[i].a-a[i].b,s--;
		if(a[i].a<=m)m-=a[i].a,ans++,swap(a[i].a,a[i].b);
	}
	cout<<ans;
	return 0;
}
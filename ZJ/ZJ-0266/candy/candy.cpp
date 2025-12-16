#include<bits/stdc++.h>
#define int long long
using namespace std;
int n,m;
struct node{
	int a,b,c;
}t[550001];
int inf=0x3f3f3f3f3f3f3f3f;
bool cmp(node x,node y)
{
	return x.a<y.a;
}
signed main()
{
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
//	freopen("candy7.in","r",stdin);
//	freopen("candy7.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0),cout.tie(0);
	cin>>n>>m;
	int mn=inf,i;
	for(i=1;i<=n;i++)
	{
		cin>>t[i].a>>t[i].b;
		t[i].c=t[i].a+t[i].b;
		mn=min(mn,t[i].c);
	}
	int ans=(m/mn)*2;
	int res=m;
	sort(t+1,t+1+n,cmp);
	for(i=1;i<=n;i++)
	{
		res-=t[i].a;
		if(res<0)
		{
			break;
		}
		ans=max(ans,i+res/mn*2);
	}
	cout<<ans;
	return 0;
}
/*
2 10
4 1
3 3

4

3 15
1 7
2 3
3 1

8
*/
#include<bits/stdc++.h>
using namespace std;
struct node
{
	int x,y;
};
int n,m,c[100005],t[100005],cnt=0;
node p[100005];
int main()
{
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout); 
	cin >> n >> m;
	for(int i=1;i<=n;i++)
	{
		cin>>p[i].x>>p[i].y;
		c[i]=p[i].x;
		t[i]=p[i].x+p[i].y;
	}
	sort(t+1,t+n+1);
	cnt=(m/t[1])*2;
	m%=t[1];
	sort(c+1,c+n+1);
	for(int i=1;i<=n;i++)
	{
		m-=c[i];
		if(m>=0) cnt++;
		else break;
	}
	cout << cnt;
	return 0;
}

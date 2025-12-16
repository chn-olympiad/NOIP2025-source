#include<bits/stdc++.h>
using namespace std;
#define int long long 
const int N=2e5;
struct node{
	int x,y;
};
bool cmp(node a,node b)
{
	return a.x<b.x;
}
node arr[N];
signed main()
{
//	freopen("D:\\GD-0664\\candy\\candy5.in","r",stdin);
//	freopen("D:\\GD-0664\\candy\\rrrrees.out","w",stdout);
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(0);cout.tie(0);
	int n,m;cin>>n>>m;
	int minn=LLONG_MAX;
	for(int i=1;i<=n;i++)
	{
		cin>>arr[i].x>>arr[i].y;
		minn=min(minn,arr[i].x+arr[i].y);
	}
	sort(arr+1,arr+1+n,cmp);
	int cnt=m/minn*2;
	m=m-cnt/2*minn;
	for(int i=1;i<=n;i++)
	{
		if(arr[i].x<=m)
		{
			cnt++;
			m-=arr[i].x;
		}
	}
	cout<<cnt;
	return 0;
}
//#include<bits/stdc++.h>
//using namespace std;
//#define int long long
//const int N=1e6;
//int arr[N][2]; 
//int n,m;
//int tmp[N];//每种糖取到了奇还是偶 
//signed main()
//{
////	freopen("D:\\GD-0664\\candy\\candy1.in","r",stdin);
////	freopen("D:\\GD-0664\\candy\\rrrrees.out","w",stdout);
//	cin>>n>>m;
//	for(int i=1;i<=n;i++)cin>>arr[i][0]>>arr[i][1];
//	int cnt=0;
//	while(1)
//	{
//		int tt=1,minn=LLONG_MAX; 
//		for(int j=1;j<=n;j++)
//		{
//			if(arr[j][tmp[j]]<=minn)
//			{
//				tt=j;
//				minn=arr[j][tmp[j]];
//			}
//		}
//		if(m<minn)break;
//		m-=minn;
//		cout<<minn<<"\n";
//		tmp[tt]=(tmp[tt]+1)%2;
//		cnt++;
//	} 
//	cout<<cnt;
//} 

#include<bits/stdc++.h> 
#define int long long
const int N=1e5+7;
using namespace std;
int n,m,ans,res,tot;
bool vis[N];
struct Node
{
	int x,y,z;
	bool operator<(const Node& t)const{return z==t.z?x>t.x:z<t.z;}
}a[N];
int c[N],b[N];
priority_queue<pair<int,int>>que;
signed main()
{
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	ios::sync_with_stdio(0),cin.tie(0);
	cin>>n>>m;
	for(int i = 1;i<= n;i++)cin>>a[i].x>>a[i].y,a[i].z=a[i].x+a[i].y;
	for(int i = 1;i<= n;i++)b[i]=a[i].x;
	sort(a+1,a+n+1);
	sort(b+1,b+n+1);
	res=ans=(m/a[1].z)*2;
	m%=a[1].z;
	int k=res/2;
	for(int i = 1;i<= n;i++)
	{
		if(m>=b[i])
			res++,m-=b[i];
		else
		{
//			while(k&&m<b[i])
//				res-=2,k--,m+=a[1].z;
			int t=ceil(1.0*(b[i]-m)/a[1].z);
			if(t>k)
				break;
			k-=t;
			res-=t*2;
			m+=t*a[1].z;
			if(m<b[i])
				break;
			m-=b[i];
			res++;
		}
		ans=max(ans,res);
	}
	cout<<ans;
}






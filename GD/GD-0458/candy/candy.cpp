#include<bits/stdc++.h>
using namespace std;
#define int long long
const int MAXN=1e5+5, inf=1e10;
int n,m;
int cnt,mid;
int ans;
struct node
{
	int x,y;
	bool mor;//y大 1 x大 0 
	int pos;
	bool chose;//0这次选x 1这次选y 
	friend bool operator<(const node a,const node b)//正确就a在后 
	{
		if(a.x+a.y!=b.x+b.y) return (a.x+a.y)>(b.x+b.y);
		else return (abs(a.x-a.y ))<(abs(b.x-b.y ));
	 } 
}candy[MAXN],minn;
//考虑相等的情况 应是差大的优先
//若最后结尾是大的就把大的弹出 用优先队列存最小的 
bool chose[MAXN];//0这次选x 1这次选y 
priority_queue<int,vector<int>,greater<int> > q;//小根堆 
signed main()
{
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);
	cin>>n>>m;
	 minn=node{inf,inf,0,0,0};
	for(int i=1ll;i<=n;i++)
	{
		int x,y;
		cin>>x>>y;
		candy[i]=node{x,y,y>x,i,0};
		if(minn<candy[i])
		{
			minn=candy[i];
		}
	}
	sort(candy+1ll,candy+n+1ll,[](const node a,const node b)
	{
		return a.x<b.x;
	});
	mid=(minn.x+minn.y)/2;
	for(int i=1ll;i<=n;i++)
	{	
		if(candy[i].x>mid)
		{
			ans-=1ll;
			m+=candy[i-1ll].x;
			int pos=candy[i-1ll].pos;
			chose[pos]^=1;
			break;
		}
		int pos=candy[i].pos;
		chose[pos]^=1;
		ans+=1ll;
		m-=candy[i].x;
	}
	cnt=(m)/(minn.x+minn.y);
	ans+=((cnt)*2ll);
	m=m-cnt*(minn.x+minn.y);
	//不管怎么选 minn指挥、、只会留下最大的下一次选 
	for(int i=1;i<=n;i++) 
	{
		int pos=candy[i].pos;
		if(chose[pos]==0)
		{
			q.push(candy[i].x);
		 } 
		else {
			
			q.push(candy[i].y);
		}
	
	}
	
	while(m>=q.top())
	{
		ans+=1ll;
		m-=q.top();q.pop();
		
	}
	cout<<ans;
	return 0;
}
//8:45

//10 :13

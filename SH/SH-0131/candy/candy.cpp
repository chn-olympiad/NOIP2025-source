#include<bits/stdc++.h>
#define int long long
#define N 100005
#define P pair<int,int> 
using namespace std;
int n,m,ans;
bool f[N]; //0:能买a 1:能买b 
pair<int,int> a[N];
bool cmp1(pair<int,int> x,pair<int,int> y) //对a+b进行排序 
{
	if(x.first+x.second!=y.first+y.second)
	    return x.first+x.second<y.first+y.second;
	return x<y;
}
void solveA()
{
	sort(a+1,a+n+1,cmp1);
	ans=m/a[1].first;
	cout<<ans<<endl;
}
void solve100()
{
	int minn=1e18;
	// 第一步：找min(a+b) 
	for(int i=1;i<=n;i++)
	{
		if(a[i].first+a[i].second<minn)
		{
			minn=a[i].first+a[i].second;
		}
	}
	// 第二步：给a排序，若a[i]+a[i+1]<a+b，则买a[i]和a[i+1]
	sort(a+1,a+n+1);
	for(int i=1;i<n;i++)
	{
		if(a[i].first+a[i+1].first<=minn&&m>=a[i].first)
		{
			ans++;
			m-=a[i].first;
			f[i]=1-f[i];
		}
		else break;
	}
	// 第三步：买所有(a+b)min 
	ans+=m/minn*2;
	m%=minn;
	// 第四步：暴力买最小
	priority_queue<P,vector<P>,greater<P> > q; //第一维：价格 第二维：编号
	for(int i=1;i<=n;i++)
	{
		if(!f[i]) q.push({a[i].first,i});
		else q.push({a[i].second,i});
	}
	while(1)
	{
		pair<int,int> np=q.top();
		q.pop();
		int now=np.first,id=np.second;
		if(m<now)
		{
			cout<<ans<<"\n";
			return;
		}
		m-=now;
		ans++;
		f[id]=1-f[id];
		if(!f[id]) q.push({a[id].first,id});
		else q.push({a[id].second,id});
	}
}
signed main()
{
	ios::sync_with_stdio(false);
	cin.tie(0);
	cout.tie(0);
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	cin>>n>>m;
	for(int i=1;i<=n;i++)
	    cin>>a[i].first>>a[i].second;
	bool fA=true;
	for(int i=1;i<=n&&fA;i++)
	    if(a[i].first!=a[i].second)
	        fA=false;
	if(fA) solveA();
	else solve100();
	return 0;
}
// 预计得分：15~100pts

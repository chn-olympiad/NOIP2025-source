#include<bits/stdc++.h>
#define int long long
#define N 100005
using namespace std;
struct Data
{
	int a,b;
	bool operator<(const Data &w)const
	{
		if(w.a+w.b==a+b) return w.a<a;
		return w.a+w.b<a+b;
	}
}w[N];
int n,m,ans,sum[N];
bool cmp(Data x,Data y){return x.a<y.a;}
priority_queue<Data>q;
signed main()
{
	ios::sync_with_stdio(0);
	cin.tie(0),cout.tie(0);
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	cin>>n>>m;
	for(int i=1;i<=n;i++) cin>>w[i].a>>w[i].b;
	sort(w+1,w+n+1,cmp);
	for(int i=1;i<=n;i++) sum[i]=sum[i-1]+w[i].a;
	for(int j=n-1;j>=0;j--)
	{
		q.push(w[j+1]);
		if(sum[j]>m) continue;
		Data tmp=q.top();
		int money=m-sum[j];
		int rd=money/(tmp.a+tmp.b);
		money%=(tmp.a+tmp.b);
		if(money<tmp.a) ans=max(ans,rd*2+j);
		else ans=max(ans,rd*2+1+j);
	}
	cout<<ans;
	return 0;
}


#include<bits/stdc++.h>
using namespace std;
const int N = 100005;
int n;
long long m,ans,cnt,res,num;
priority_queue<long long,vector<long long>,greater<long long>>q;
struct node{
	long long x,y;
	bool operator < (node tmp) const {
		if(x + y != tmp.x + tmp.y)
			return x + y < tmp.x + tmp.y;
		else
			return x < tmp.x;
	}
}p[N];
int main()
{
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	scanf("%d%lld",&n,&m);
	for(int i = 1;i <= n;i++)
		scanf("%lld%lld",&p[i].x,&p[i].y);
	sort(p + 1,p + 1 + n);
	cnt = m / (p[1].x + p[1].y);
	ans = cnt * 2;
	if(m - (p[1].x + p[1].y) * cnt > p[1].x)
		ans++;
	for(int i = 2;i <= n;i++)
		q.push(p[i].x);
	while(!q.empty() && m >= q.top()) {
		m -= q.top();
		cnt = m / (p[1].x + p[1].y);
		num++;
		res = num + cnt * 2;
		if(m - (p[1].x + p[1].y) * cnt > p[1].x)
			res++;
		ans = max(ans,res);
		q.pop();
	}
	printf("%lld\n",ans);
	fclose(stdin),fclose(stdout);
	return 0;
}

#include <iostream>
#include <algorithm>
#include <queue>
#define big long long
using namespace std;
big n,m,iid;
big num[100005][2];
struct X{
	big id,x;
	friend bool operator < (const X &l,const X &r)
	{
		return l.x < r.x;
	}
}x[100005];
struct Node{
	big id,val,x,y;
	friend bool operator < (const Node &l,const Node &r)
	{
		if(l.val != r.val) return l.val < r.val;
		if(l.x != r.x) return l.x < r.x;
		return l.y < r.y;
	}
}candy[100005];
priority_queue <big,vector<big>,greater<big>> q;
int main()
{
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	scanf("%lld %lld",&n,&m);
	for(big i = 1;i <= n;i++)
	{
		scanf("%lld %lld",&num[i][0],&num[i][1]);
		x[i] = {i,num[i][0]};
		candy[i] = {i,num[i][0]+num[i][1],num[i][0],num[i][1]};
	}
	big cnt = 0;
	sort(candy+1,candy+n+1);
	sort(x+1,x+n+1);
	big t = candy[1].val; // 两颗糖合在一起买要花这么多钱
	big iid = candy[1].id, flag = 0, p = n+1;
	for(big i = 1;i <= n && i+1 <= n;i += 2)
	{
		if(x[i].x+x[i+1].x <= t)
		{
			m -= x[i].x+x[i+1].x;
			cnt += 2;
			if(x[i].id == iid || x[i+1].id == iid) flag = 1;
			p = i+2;
		}
	}
	// printf("%lld\n",m);
	cnt += m/t*2;
	m %= t;
	// printf("%lld %lld %lld\n",m,cnt,p);
	for(big i = p;i <= n;i++) q.push(x[i].x);
	if(flag) q.push(num[iid][1]);
	else q.push(num[iid][0]);
	while(!q.empty())
	{
		big tt = q.top(); q.pop();
		// printf("::%lld\n",tt);
		if(m >= tt)
		{
			m -= tt;
			cnt++;
		}
		else break;
	}
	printf("%lld",cnt);
	return 0;
}
// 请问为什么 candy6 我一直输出 82 ????
// 挂分都怪你 

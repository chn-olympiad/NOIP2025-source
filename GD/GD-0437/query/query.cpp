#include <iostream>
#include <cstdio>

#define ll long long
#define ull unsigned long long

using namespace std;

const int N = 50010;
const ll INF = 1000000000000;

struct Que
{
	int id;
	ll s;
}q[N];

struct Tree
{
	int l,r;
	ll lazy;
}t[N<<2];

int n;
ll a[N],pre[N],maxn[N],head,tail;

void Build(int k,int l,int r)
{
	t[k].l = l;
	t[k].r = r;
	t[k].lazy = -INF;
	if(l == r) return;
	int mid = (l + r)>>1;
	Build(k<<1,l,mid);
	Build(k<<1|1,mid + 1,r);
}

inline void Down(int k)
{
	t[k<<1].lazy = max(t[k<<1].lazy,t[k].lazy);
	t[k<<1|1].lazy = max(t[k<<1|1].lazy,t[k].lazy);
}

void Modify(int k,int l,int r,ll num)
{
	if(l <= t[k].l&&t[k].r <= r)
	{
		t[k].lazy = max(t[k].lazy,num);
		return;
	}
	Down(k);
	int mid = (t[k].l + t[k].r)>>1;
	if(l <= mid) Modify(k<<1,l,r,num);
	if(r > mid) Modify(k<<1|1,l,r,num);
	return;
}

ll Query(int k,int x)
{
	if(t[k].l == t[k].r) return t[k].lazy;
	Down(k);
	int mid = (t[k].l + t[k].r)>>1;
	if(x <= mid) return Query(k<<1,x);
	else return Query(k<<1|1,x);
}

void Solve1(int l,int r)          //n^2
{
	int i,j;
	for(i = 1;i <= n - l + 1;i++)
	{
		ll sum = pre[i + l - 1] - pre[i - 1];
		head = 1;
		tail = 0;
		q[++tail] = (Que){i + l - 1,sum};
		for(j = i + l;j <= min(n,i + r - 1);j++)
		{
			sum = pre[j] - pre[i - 1];
			while(head <= tail&&sum >= q[tail].s) tail--;
			q[++tail] = (Que){j,sum};
		}
		for(j = i;j <= min(n,i + r - 1);j++)
		{
			while(q[head].id < j) head++;
			maxn[j] = max(maxn[j],q[head].s);
		}
	}
	return;
}

void Solve2(int l,int r)      //n(r - l)logn
{
	int i,j;
	for(i = 1;i <= n - l + 1;i++)
	{
		ll sum = pre[i + l - 1] - pre[i - 1];
		head = 1;
		tail = 0;
		q[++tail] = (Que){i + l - 1,sum};
		for(j = i + l;j <= min(n,i + r - 1);j++)
		{
			sum = pre[j] - pre[i - 1];
			while(head <= tail&&sum >= q[tail].s) tail--;
			q[++tail] = (Que){j,sum};
		}
		int lt = i,rt;
		while(head <= tail)
		{
			rt = q[head].id;
			Modify(1,lt,rt,q[head].s);
			head++;
			lt = rt + 1;
		}
	}
	for(i = 1;i <= n;i++) maxn[i] = Query(1,i);
	return;
}

ll wd[N];

void Solve3(int len)          //n
{
	int i,cnt;
	cnt = n - len + 1;
	for(i = 1;i <= cnt;i++) wd[i] = pre[i + len - 1] - pre[i - 1];
	head = 1;
	tail = 0;
	q[++tail] = (Que){1,wd[1]};
	for(i = 1;i <= n;i++)
	{
		while(head <= tail&&q[head].id + len <= i) head++;
		if(i <= cnt)
		{
			while(head <= tail&&wd[i] >= q[tail].s) tail--;
			q[++tail] = (Que){i,wd[i]};
		}
		maxn[i] = q[head].s;
	}
}

int main()
{
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(0);
	cout.tie(0);
	cin>>n;
	for(int i = 1;i <= n;i++)
	{
		cin>>a[i];
		pre[i] = pre[i - 1] + a[i];
	}
	Build(1,1,n);
	int q;
	cin>>q;
	while(q--)
	{
		int l,r;
		cin>>l>>r;
		for(int i = 1;i <= n;i++) maxn[i] = -10000000000;
		if(l == r) Solve3(l);
		else if((r - l + 1) * 20 <= n)
		{
			Build(1,1,n);
			Solve2(l,r);
		}
		else Solve1(l,r);
		ull ans = 0;
//		for(int i = 1;i <= n;i++) cout<<maxn[i]<<' ';
//		cout<<endl;
		for(int i = 1;i <= n;i++) ans^=(i * maxn[i]);
		cout<<ans<<endl;
	}
	return 0;
}

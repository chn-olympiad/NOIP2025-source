#include <bits/stdc++.h>
using namespace std;

int a[5005],n,m;
int p,t;

struct candy{
	float a,w,used=false,id;
}c[5005];

int maxn=0,maxsum = 0;
bool cmp(candy A,candy B) {
	if (A.a/A.w > B.a/B.w) return true;
	else if (A.a/A.w == B.a/B.w)
	{
		if (A.a == B.a) return A.a > B.a;
		return A.id < B.id;
	}
	else return false;
}
int cnt = 1;
int m1,m2;

int tsum =0;
void dfs2()
{
	for (int i = 1; i<=n;i++)
	{
		if (c[i].used == true || m2 < c[i].w) continue;
		m2-=c[i].w;
		c[i].used = true;
		maxsum+=c[i].a;
		dfs2();
		maxsum-=c[i].a;
		c[i].used = false;
		m2+=c[i].w;
	}
	if (maxsum>tsum) tsum = maxsum;
	return;
}

bool cmp2(candy A,candy B){
	return A.id<B.id;
}

int dfs()
{
	if (cnt == n)
	{
		sort(c+1,c+n+1,cmp);
		
		m1 = m;
		int summ=0;

		for (int j = 1; j<=n;j++)
		{
			if (m1>=c[j].w)
			{
				summ+=c[j].a;
				m1-=c[j].w;
			}
		}
		
		m2 = m;
		maxsum = 0;
		tsum = 0;
		dfs2();
		if (tsum == summ) maxn++;

		sort(c+1,c+n+1,cmp2);
		return 0;
	}	
	for (int i = 1; i<=2;i++)
	{
		cnt++;
		c[cnt].w = i;
		dfs();
		cnt--;
	}
	return maxn;
}

int main()
{
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	cin >> p >> t;
	while (t--)
	{
		maxn=0,maxsum = 0;
		cin >> n >> m;
		int flag = true;
		for (int i = 1; i<= n; i++)
		{
			cin >> c[i].a;
			if (i>=2 && c[i].a!=c[i-1].a) flag= false;
			c[i].id = i;
		}
		
		if (flag){
			int kk=1;
			for (int i = 1; i<=n;i++)
			{
				kk*=2;
			}
			cout << kk << endl;
			continue;
		}
		else{
			cnt = 0;
			maxn = dfs();
		}
		cout << maxn << endl;
	}
	return 0;
}
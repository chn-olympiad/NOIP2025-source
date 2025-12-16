#include<bits/stdc++.h>
using namespace std;
struct candy
{
	int x;
	int y;
};
bool cmp(candy a,candy b)
{
	return b.x > a.x;
}
bool cmb(candy a,candy b)
{
	return b.y > a.y;
}
int n;
int m;
int l,k;
int ans = -1;
int mi = 1e5;
candy c[1010];
int d[1010][10010];
bool used[10010][1010];
int keep[10010];
int lose(int s)
{
	if(keep[s] >= 0)
	{
		return keep[s];
	}
	int z = s;
	int i = 1;
	int b = 0;
	bool sure = true;
	while(sure)
	{
		if(used[s][i] == false && c[i].x <= z)
		{
			z -= c[i].x;
			b++;
		}
		i++;
		if(i > n)
		{
			sure = false;
			break;
		}
		if(c[i].x > z)
		{
			if(i >= k+1)
			{
				sure = false;
			}
		}
	}
	int p = 0;
	z = s;
	i = 1;
	sure = true;
	while(sure)
	{
		if(used[s][i] == true && c[i].y <= z)
		{
			z -= c[i].y;
			p++;
		}
		i++;
		if(i > k)
		{
			sure = false;
			break;
		}
		if(c[i].y > z)
		{
			sure = false;
		}
	}
	int ma = max(p,b);
	keep[s] = ma;
	return ma;
}
void change(int j1,int j2)
{
	for(int i = 1;i <= k;i++)
	{
		used[j1][i] = used[j2][i];
	}
}
int main()
{
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	cin >>n >> m;
	for(int i = 0;i <= m;i++)
	{
		keep[i] = -1;
	}
	for(int i = 1;i <= n;i++)
	{
		cin >> c[i].x >>c[i].y;
	}
	sort(c+1,c+n+1,cmp);
	for(int i = 1;i <= n;i++)
	{
		if(mi > c[i].x +c[i].y)
		{
			mi = c[i].x + c[i].y;
			l = i;
		}
	}
	int z = max(mi/2,c[l].x);
	k = n;
	for(int i = 1;i <= n;i++)
	{
		if(c[i].x >z)
		{
			k = i-1;
			break;
		}
	}
	for(int i = 0;i <= m;i++)
	{
		d[0][i] = 0;
	}
	for(int j = 0;j <= m;j++)
	{
		for(int i = 1;i <= m;i++)
		{
			used[j][i]= false;
		}
	}
	for(int i = 1;i <= k;i++)
	{
		for(int j = 0;j <= m;j++)
		{
			d[i][j] = d[i-1][j];
			if(j + c[i].x <= m && d[i-1][j+c[i].x]+1 > d[i][j])
			{
				d[i][j] =d[i-1][j + c[i].x]+1;
				change(j,j+c[i].x);
				used[j][i] = true;
			}
		}
	}
	sort(c+1,c+k+1,cmb);
	for(int j = 0;j <= m;j++)
	{
		int a = 2*(j/mi)+lose(j%mi);
		ans = max(ans,d[k][j]+a);
	}
	cout << ans;
 } 

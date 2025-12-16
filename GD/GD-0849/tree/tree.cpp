#include <iostream>
#include <stdio.h>
#include <vector>
#include <algorithm>
#include <deque>

using namespace std;

struct T
{
	int id;
	int vl;
	vector<T*> c;
	T* f;
};

T tl[10000];
int mvl = 0;

int n,m;
int ech(T* t,int c,deque<int> u)
{
	int ans = 0;
	int ic = 0;

	if(t->c.empty())
	{
		int cur = 0;
		for(int i = 0; i < n; i++)
		{
			int flg = 0;
			for(int iu = 0; iu < u.size(); iu++)
			{
				if(i == u[iu])
				{
					flg = 1;
				}
				else if(i < u[iu])
				{
					flg = 0;
					break;

				}
			}
			if(flg == 0)
			{
				ans = i;
				return ans;
			}
		}
	}
	else
	{
		int ans2 = 0;
		int cac = 0;
		for(int i = c; i >= 0; i++)
		{
			ic = 0;
			while(ic < t->c.size())
			{
				u.push_back(i);
				cac = ech(t->c[ic],c,u);
				u.pop_back();
				ic++;
				if(cac > ans2)
					ans2 = cac;
			}
		}
		ans += ans2;
	}
	return ans;
}
int main()
{
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	int t;
	cin >> t;
	for(int i = 0; i < t; i++)
	{

		cin >> n >> m;
		mvl = 0;
		for(int i= 0; i < n; i ++)
		{
			tl[i].c.clear();
			tl[i].f = nullptr;
			tl[i].id = 0;
			tl[i].vl =0 ;
		}
		//tl[0].f = nullptr;
		tl[1].id = 1;
		int vl ;
		for(int id = 2; id<= n; id++)
		{
			tl[id].id = id;

			cin >> vl;
			//vl--;
			tl[id].f = &tl[vl];
			tl[id].f->c.push_back(&tl[id]);

		}

		deque<int> p;
		int ans = 0;
		for(int aas = m; aas < m+1; aas++)
		{
			p.push_back(aas);
			ans = ech(&tl[1],aas,p);
			if(ans > mvl)
				mvl = ans;
			p.pop_back();
		}
		cout << mvl << endl;
	}
	fclose(stdin);
	fclose(stdout);
	return 0;
}

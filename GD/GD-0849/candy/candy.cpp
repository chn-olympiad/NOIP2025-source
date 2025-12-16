#include <iostream>
#include <stdio.h>
#include <vector>
#include <algorithm>

using namespace std;

int n,m;
struct Pr
{
	public:
		int x;
		int y;
		int c;
		int Get()
		{
			c++;
			if((c-1)%2 == 0)
				return x;
			else
				return y;
		}
		int PGet()
		{
			if((c)%2 == 0)
				return x;
			else
				return y;
		}
};

Pr plist[100001];
int cmp1(Pr a,Pr b)
{
	return a.x < b.x;
}
int cmp2(Pr a,Pr b)
{
	return a.y < b.y;
}
int cmpt(Pr a,Pr b)
{
	return a.x+a.y < b.x+b.y;
}
int cmpcur(Pr a,Pr b)
{
	return a.PGet() < b.PGet();
}
int main()
{
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);

	cin >> n >> m;
	//vector<Pr> li;
	int cxi,cyi;
	for(int i = 0; i < n; i ++)
	{
		cin >> cxi >> cyi;
		//Pr p;
		plist[i].x = cxi;
		plist[i].y = cyi;
		//li.push_back(p);
		//plist[i] = p;
	}
	//sort(li,li.back());
	sort(plist,plist+n,cmpt);
	int vlt = plist[0].x + plist[0].y;
	//cout << vlt << endl;
	sort(plist,plist+n,cmp1);
	int nowcost = 0;
	int  icc = 0;
	int c = m / vlt;
	nowcost = c * vlt;
	c = c*2;
	//cout << "st f " << nowcost <<  " c " << c << endl;
	int lid = 0;
	while(nowcost < m && icc < n)
	{
		//cout << "rd icc:" << icc << " vl: " << plist[icc].PGet() << " nwc:" << nowcost << endl;
		nowcost += plist[icc].Get();
		if(nowcost > m)
		{
			plist[icc].c -=1;
			nowcost -= plist[icc].Get();
			plist[icc].c -=1;
			break;
		}
		lid = icc;
		c++;
		if(plist[icc+1].PGet() < plist[icc].PGet())
		{
			icc++;
		}
	}
	//cout << "af1 " << nowcost<<  " c " << c << endl;
	if(nowcost > m)
	{
		c--;
		nowcost -= plist[lid].x;
		sort(plist,plist+n,cmp2);
		icc = 0;
		while(nowcost < m && icc < n)
		{
			//cout << "rd2-1 icc:" << icc << " vl: " << plist[icc].PGet() << " nwc:" << nowcost << endl;
			nowcost += plist[icc].y;
			c++;

			icc++;
		}
		//cout << "af2-1 " << nowcost <<  " c " << c << endl;
		if(nowcost > m)
		{
			c--;

		}
	}
	else if(nowcost < m)
	{
		sort(plist,plist+n,cmpcur);
		icc = 0;
		while(nowcost < m && icc < n)
		{
			//cout << "rd2-2 icc:" << icc << " vl: " << plist[icc].PGet() << " nwc:" << nowcost << endl;
			nowcost += plist[icc].Get();
			if(nowcost > m)
			{
				plist[icc].c -=1;
				nowcost -= plist[icc].Get();
				plist[icc].c -=1;
				break;
			}
			c++;
			icc++;
		}
		//cout << "af2-2 " << nowcost <<  " c " << c << endl;
		if(nowcost > m)
		{
			c--;

		}
	}
	//cout << "end " << nowcost <<  " c " << c << endl;
	cout << c;
	fclose(stdin);
	fclose(stdout);
	return 0;
}

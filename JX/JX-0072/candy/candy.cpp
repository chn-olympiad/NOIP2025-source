#include<bits/stdc++.h>
using namespace std;

int n;
long long m;
int x[100001];
int y[100001];
long long F[1001][10001][2];

int main()
{
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	memset(F,0,sizeof(F));
	cin >> n >> m;
	for(int i = 1;i <= n;i++)
	{
		cin >> x[i] >> y[i];
	}
	for(int i = 1;i <= n;i++)
	{
		for(int j = 1;j <= m;j++)
		{
			//mai ji shu ge
			F[i][j][0] = 0;
			F[i][j][1] = max(F[i-1][j][0],F[i-1][j][1]);
			if(j >= x[i])
			{
				//dang qian mai le ji shu ge
				F[i][j][0] = max(F[i][j-x[i]][1] + 1,F[i-1][j-x[i]][0] + 1);
				F[i][j][0] = max(F[i-1][j-x[i]][1] + 1,F[i][j][0]);
			}
			if(j >= x[i] + y[i])
			{
				F[i][j][1] = max(F[i][j][1],F[i-1][j-x[i]-y[i]][1] + 2);
				F[i][j][1] = max(F[i][j][1],F[i-1][j-x[i]-y[i]][0] + 2);
				F[i][j][1] = max(F[i][j][1],F[i][j-x[i]-y[i]][1] + 2);
			}
		}
	}
	cout << max(F[n][m][0],F[n][m][1]);
	
	return 0;
}

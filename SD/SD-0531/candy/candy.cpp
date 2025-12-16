#include <iostream>
#include <algorithm>
#include <cstring>

using namespace std;

typedef long long LL;
const LL  M = 8*1e7 + 10;



inline int read()
{
	char c = getchar();
	int f = 1 , x = 0;
	while(c<'0'||c>'9')
	{
		if(c=='-') f = -1;
		c = getchar();
	}
	
	while(c>='0'&&c<='9')
	{
		x = x*10 + c-'0';
		c = getchar();
	}
	return f*x;
}
int n,m;

int f[2][M][3];  //0->不买，1->买奇数 （转移是偶数或者0）,2->买偶数 







int main()
{
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	n = read(),m = read();
	for(int i = 1 ; i<= n;i++)
	{
		LL a,b;
		a = read(), b =read();
		
		for(int j = 0 ; j  <= m;j++)
		{
			f[i%2][j][0] = f[i%2][j][1] = f[i%2][j][2] = 0;
		}
		
		for(int j = 0 ; j <= m;j++)
		{
			f[i%2][j][0] = max(f[(i-1)%2][j][0],max(f[(i-1)%2][j][1],f[(i-1)%2][j][2]));
		}
		
		for(int j = a ;  j<=m;j++)
		{
//			if(j>=a) printf("f[%d][%d][1] = max(f[%d][%d][1],max(f[%d][%d][0]+1,f[%d][%d][2]+1)) = max(%d,%d)\n",i%2,j,i%2,j,i%2,j-a,i%2,j-a,f[i%2][j][1],max(f[i%2][j-a][0]+1,f[i%2][j-a][2]+1),max(f[i%2][j][1],max(f[i%2][j-a][0]+1,f[i%2][j-a][2]+1)));
//			if(j>=b) printf("f[%d][%d][2] = max(f[%d][%d][2],f[%d][%d][1]+1) = max(%d,%d)=%d\n",i%2,j,i%2,j,i%2,j-b,f[i%2][j][2],f[i%2][j-n][1]+1,max(f[i%2][j][2],f[i%2][j-b][1]+1));
			if(j>=a) f[i%2][j][1] = max(f[i%2][j][1],max(f[i%2][j-a][0]+1,f[i%2][j-a][2]+1));
			if(j>=b) f[i%2][j][2] = max(f[i%2][j][2],f[i%2][j-b][1]+1);
		} 
	}
	
	cout << max(f[n%2][m][0],max(f[n%2][m][1],f[n%2][m][2]));
	
	
	
	return 0;
}

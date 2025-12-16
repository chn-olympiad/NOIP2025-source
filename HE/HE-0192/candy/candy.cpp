#include <iostream>
#include <cstring>
using namespace std;
long long n,m,ans = -1;
struct candy
{
	int value1;
	int value2;
	bool use2 = false;//used = value2
}candys[100005];
int f[100000005];
int dfs(int remain)//…Ò√ÿDFS 
{
	if(remain == 0)
	{
		return 0;
	}
	int tmp = 0,tmp1;
	if(f[remain] != -1)
	{
		return f[remain];
	} 
	for(int i = 1;i <= n;i++)
	{
		if(candys[i].use2)
		{
			if(remain - candys[i].value2 < 0)
			{
				continue;
			}
			candys[i].use2 = false;
			tmp1 = dfs(remain - candys[i].value2) + 1;
			candys[i].use2 = true;//ªÿÀ› 
			if(tmp <= tmp1)
			{
				tmp = tmp1;
			}
		}
		else
		{
			if(remain - candys[i].value1 < 0)
			{
				continue;
			}
			candys[i].use2 = true;
			tmp1 = dfs(remain - candys[i].value1) + 1;
			candys[i].use2 = false;
			if(tmp <= tmp1)
			{
				tmp = tmp1;
			}
		}
	}
	f[remain] = tmp;
	return tmp;
}
int main()
{
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	memset(f,-1,sizeof(f));
	cin >> n >> m;
	for(int i = 1;i <= n;i++)
	{
		cin >> candys[i].value1 >> candys[i].value2;
	}
	cout << dfs(m) << endl;
	fclose(stdin);
	fclose(stdout);
	return 0;
}

#include <bits/stdc++.h>

using namespace std;

typedef long long ll;
const int n_kind = 1e5+10;
const ll maxm =1e18+10;

int n;
ll m;

ll zix[n_kind],ziy[n_kind],zisum[n_kind]; 
ll buy_numl,maxsum,maxsumpoi,maxsumx,maxsumxpoi,maxsumy;

int main()
{
	ios::sync_with_stdio(false);
	cin.tie(NULL);cout.tie(NULL);
	
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);/////???????? 
	
	//预处理 
	cin >> n>> m;
	for (int i=1;i<=n;i++)
	{
		cin >> zix[i] >> ziy[i];
		if (maxsum <(zix[i]+ziy[i]))
		{
			maxsum = (zix[i]+ziy[i]);
			maxsumpoi = i;	
			maxsumx = zix[i];	
			maxsumxpoi = i;
			maxsumy = ziy[i];
		}
//		zisum[i] = zix[i] + ziy[i];
	}
	zix[maxsumxpoi] = maxm-7;
	sort(zix+1,zix+1+n);
	
	
//	for (int i=1;i<=n;i++)
//		cout << zisum[i];
//	buy_numl = m%maxsum;//分类讨论
//	if (buy_numl == 0)
//	{
		ll tempsum=0;
		for (int i=1;i<=n-1;i++)
		{
			if ((zix[i]<maxsumx)&&(ziy[i]<maxsumy))
			{
				tempsum += zix[i];
			}
			else
			{
				maxsumxpoi=i-1;//共买多少 
				break;				
			}

		}
		if (m>tempsum)
		{
			ll ans = (m-tempsum)/maxsum*2;
			ans += maxsumxpoi;
			cout << maxsumxpoi;			
		}
		else
		{
			ll ans = (m)/maxsum*2;
			cout << ans;	
		}

	
//
//	else
//	{
//		for (int i=1;i<=n;i++)
//		{
//			int zians=(m/maxsum)*2;
//			if (zix[i]==buy_numl)
//			{
//				zians +=1;
//				cout << zians;
//				break;
//			}
//			else if (zix[i]<buy_numl)
//			{
//				zians+=1;
//				buy_numl -= zix[i];
//			}
//			else
//			{
//				cout << zians;
//				break;
//			}
//		}
//	}
	
	//思路：贪心。判断和值最小，并在最后一次循环时，  全部换成第一位比下一位比较位小的糖 （暂时无法实现） 因为无法判断是否有重复计算 
	return 0;
}

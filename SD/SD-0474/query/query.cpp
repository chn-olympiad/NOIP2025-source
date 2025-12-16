#include<bits/stdc++.h>
using namespace std;
using ll = long long;

const int N = 5e4+10;
const int LG = 17;

int a[N];
ll s[N];
ll kk[N];
__int128 MOD = 1;
int main()
{
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout); 
	ios::sync_with_stdio(false);
	cin.tie(0);
	int n;
	cin >> n;
	for(int i = 1;i<=64;i++)
	{
		MOD <<= 1;
	}
	for(int i = 1;i<=n;i++)
	{
		cin >> a[i];
		s[i] = s[i-1] + a[i];
	}
	int q;
	cin >> q; 
	while(q--)
	{
		int L,R;
		cin >> L >> R;
		for(int i = 1;i<=n;i++)
		{
			kk[i] = -1e18;
			for(int l = max(1,i-R+1);l<=i;l++)
			{
				for(int r = l+L-1;r<=l+R-1;r++)
				{
					if(i<l || i > r) continue;
//					if(i == 3)
//					{
//						cout<<"i:::"<<i<<endl;
//						cout <<"l::r  " << l <<" " << r<<endl;
//						cout << s[r] - s[l-1]<<endl;
//					}
					
					if(r > n) break;
					ll ttmp = s[r] - s[l-1];
					kk[i] = max(kk[i],ttmp);
				}
			}
		}
		unsigned long long ans = 0;
		for(int i = 1;i<=n;i++)
		{
			ans = ans^(1ll*(((__int128)(i*kk[i])%MOD)));
			//cout << kk[i] << endl;
		}
		cout << ans <<"\n";
		//cout << "-----" << endl;
	}
	return 0;
}
/*
4
2 4 -5 1
3
3 4
1 2
1 4
*/

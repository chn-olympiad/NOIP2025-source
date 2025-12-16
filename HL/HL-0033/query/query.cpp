#include<bits/stdc++.h>
using namespace std;
#define ull unsigned long long
#define int long long
int n,a[50010],q;
int qzh[50010],k[50010];
int qry(int l,int r)
{
	return qzh[r]-qzh[l-1];
}
//plzzzzzz
signed main()
{
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0); cout.tie(0);
	cin >> n;
	for(int i = 1;i <= n;i++)
		cin >> a[i],qzh[i] = qzh[i-1] + a[i];
	cin >> q;
	while(q--)
	{
		memset(k,-0x3f,sizeof(k)); 
		int lenl,lenr; cin >> lenl >> lenr;
		for(int len = lenl;len <= lenr;len++)
		{
			for(int i = 1;i <= n-len+1;i++)
			{
				int l = i,r = i+len-1;
//				cout << l << " " << r << " " << qry(l,r) << endl;;
				for(int j = l;j <= r;j++)
					k[j] = max(k[j],qry(l,r));
			}
		}
		ull ans = (ull)(1*k[1]);
		for(int i = 2;i <= n;i++)
			ans ^= (ull)(i*k[i]);
		cout << ans << "\n";
	}
	return 0;
}

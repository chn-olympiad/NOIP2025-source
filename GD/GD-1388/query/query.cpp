#include <iostream>
using namespace std;
long long a[50005],s[50005],l[1100],r[1100];
int main()
{
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	int n,q;
	cin >> n;
	for(int i = 1;i <= n;i++)
	{
		cin >> a[i];
		s[i] = s[i - 1] + a[i];
	}
	cin >> q;
	for(int i = 1;i <= q;i++)
		cin >> l[i] >> r[i];
	for(int i = 1;i <= q;i++)
	{
		long long mx = 0;
		for(int j = l[i] + 1;j <= n;j++)
		{
			mx = max(mx,s[j] - s[j - l[i] - 1]);
		}
		cout << mx << endl;
	}
	return 0;
}

#include<iostream>
using namespace std;
int a[50005];
long long s[50005];
int main()
{
	freopen("query.in", "r", stdin);
	freopen("query.out", "w", stdout);
	
	int n, q, L, R;
	cin >> n;
	for(int i=1;i<=n;i++){
		cin >> a[i];
		s[i] = s[i-1] + a[i];
	}
	cin >> q;
	
	while (q--)
	{
		cin >> L >> R;
		unsigned long long ans;
		for(int i=1;i<=n;i++){
			long long k = -2147483648;
			for(int l=max(1, i-R+1);l<=i;l++)
				for(int r=max(i, l+L-1);r<=min(n, l+R-1);r++){
					if (i<l || i>r)
						continue;
					k = max(k, s[r]-s[l-1]);
				}
			if (i == 1)
				ans = i * k;
			else
				ans ^= i * k;
		}
		cout << ans << endl;
	}
	
	return 0;
}

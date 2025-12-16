#include <bits/stdc++.h>
using namespace std;
const int N = 5e4+5;
int a[N];

long long calc(int l, int r) {
	long long result = 0;
	for (int i=l;i<=r;i++) result += a[i];
	return result;
}

int main()
{
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	cin.tie(0);
	cout.tie(0);
	ios::sync_with_stdio(0);
	
	int n;
	cin>>n;
	for (int i=1;i<=n;i++) {
		cin >> a[i];
	}
	
	int q;
	cin >> q;
	
	while (q--) {
		int L,R;
		cin >> L >> R;
		long long k[n+5];
		for (int i=1;i<=n;i++) {
			//cout<<i<<endl;
			vector<long long> vec;
			for (int j=i-R;j<i;j++) {
				if (j<1) continue;
				//cout<<"i = "<<i<<" j = "<<j<<endl;
				if (i-j+1>=L && i-j+1<=R) {	
					vec.push_back(calc(j,i));
					//cout<<"ADD "<<calc(j,i)<<endl;
				}
			}
			if (L==1) {
				vec.push_back(calc(i,i));
				//cout<<"ADD "<<calc(i,i)<<endl;
			}
			for (int j=i+R;j>i;j--) {
				if (j>n) continue;
				//cout<<"i = "<<i<<" j = "<<j<<endl;
				if (j-i+1>=L && j-i+1<=R) {
					vec.push_back(calc(i,j));
					//cout<<"ADD "<<calc(i,j)<<endl;
				}
			}
			sort(&vec[0],&vec[vec.size()],greater<long long>());
			//for (auto i:vec) cout<<i<<" ";
			//cout << flush;
			k[i] = vec[0];
		}
		unsigned long long int ans = k[1] % 8446744073709551616;
		for (int i=2;i<=n;i++) {
			ans = ans xor ((i*k[i]) % 8446744073709551616);
		}
		cout<<ans<<endl;
	}
	return 0;
}
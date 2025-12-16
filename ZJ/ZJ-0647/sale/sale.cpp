//think twice, code once
//2 hours, unstable....................................
#include<iostream>
#include<algorithm>
using namespace std;
const int N=50004;
const int mod=998244353;
typedef long long ll;
int t,n,m,a[N];
unsigned int sum;
int main()
{
	ios::sync_with_stdio(0);
	cin.tie(0),cout.tie(0);
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	cin>>t;
	while(t--)
	{
		cin>>n>>m;
		for(int i=1;i<=n;i++) cin>>a[i],sum+=a[i];
		cout<<sum%mod/n<<'\n';
	}
	cout<<std::flush;
	fclose(stdin);
	fclose(stdout);
	return 0;
}
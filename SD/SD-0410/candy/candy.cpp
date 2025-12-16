#include <iostream>
#include <algorithm>
#define int long long
using namespace std;
const int N = 1e5+5;

int n,m,v1[N],v2[N],sum[N],arr;

signed main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	cin >> n >> m;
	for(int i=1;i<=n;i++){
		cin >> v1[i] >> v2[i];
		v2[i] += v1[i];
	}
	sort(v1+1,v1+n+1);
	sort(v2+1,v2+n+1);
	for(int i=1;i<=n;i++) sum[i] = sum[i-1]+v1[i];
	for(int i=0;i<=n;i++){
		if(sum[i]>m) break;
		arr = max(arr,(i+(m-sum[i])/v2[1]*2));
	}
	cout << arr << endl;
	return 0;
}

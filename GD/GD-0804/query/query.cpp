#include<bits/stdc++.h>
using namespace std;
int n,a[100005],q;
int main(){
	freopen("query.in","r",stdin);
	freopen("queuy.out","w",stdout);
	cin >> n;
	for(int i=1;i<=n;i++){
		cin >> a[i];
	}
	while(q--){
		int L,R;
		cin >> L >> R;
		long long ans = -1e17;
		for(int i=1;i<=n;i++){
			long long maxx = a[i]; 
			for(int j=1;j<=n;j++){
				maxx ^= (maxx*i);
			}
			ans = max(ans,maxx);
		}
		cout << ans << endl;
	}
	fclose(stdin);
	fclose(stdout);
	return 0;
}


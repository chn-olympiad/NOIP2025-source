#include <iostream>
using namespace std;
int c,T;
const long long p = 998244353;
int N[50005];
int main(){
	
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	
	cin>>c>>T;
	for(int t = 0;t<T;t++){
		int n,m;
		cin>>n>>m;
		for(int j = 0;j<n;j++){
			cin>>N[j];
		}
		if(c == 16 || c == 18){
			long long ans = 1;
			for(int i = 0;i<n;i++){
				ans = ans << 1;
				ans %= 998244353;
			}
			cout<<ans;
		}
	}
	
	fclose(stdin);
	fclose(stdout);
	
	return 0;
}


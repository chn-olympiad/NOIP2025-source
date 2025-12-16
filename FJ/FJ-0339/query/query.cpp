#include<bits/stdc++.h>
using namespace std;
const int N = 5e4+52;
long long a[N],sum[N],num[N][26];
int main(){
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	 
	int n;
	cin>>n;
	for(int i = 1; i <= n; i++){
		cin>>a[i];
		sum[i] = sum[i-1] + a[i];
		num[i][0] = a[i];
	}
	for(int j = 1; j <= 26; j++){
		for(int i = 1; i + (1<<j) - 1 <= n; i++){
			num[i][j] = num[i][j-1] + num[i+(1<<j) - 1][j-1];
		}
	}
	int q;
	cin>>q;
	while(q--){
		int r,l;
		cin>>l>>r;
		
	}
	return 0;
}

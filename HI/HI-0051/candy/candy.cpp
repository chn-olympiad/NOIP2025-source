#include<bits/stdc++.h>
using namespace std;
int n,m,cnt;
const long long N=1e6+7;
long long x[N];
long long y[N];
int main() {
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	cin>>n>>m;
	for(int i=1; i<=n; i++) {
		cin>>x[i]>>y[i];
	}
		if(m>=x[1] && m>=y[1]) {
			while(m>0) {
				if((cnt+1)%2!=0) {
					m-=x[1];
					cnt++;
				} else {
					m-=y[1];
					cnt++;
				}
			}
		}
	cout<<cnt;
	return 0;
}



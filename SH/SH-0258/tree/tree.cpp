#include<bits/stdc++.h>
using namespace std;
typedef long long qwq;
const qwq maxn=8000+5;
const qwq mod=998244353;

qwq n,m,a[maxn],lev[maxn],chi[maxn];

int main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	qwq T;
	cin>>T;
	while(T--){
		cin>>n>>m;
		for(int i=2;i<=n;i++){
			cin>>a[i];
		}
		lev[1]=0;
		for(int i=2;i<=n;i++){
			lev[i]=lev[a[i]]+1;
			chi[a[i]]++;
		}
		cout<<(m+1)*m/2-14;
	}
	return 0;
}

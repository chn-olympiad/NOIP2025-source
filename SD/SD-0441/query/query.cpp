#include <bits/stdc++.h>
#define lc u<<1
#define rc u<<1|1
using namespace std;
typedef long long ll;
typedef unsigned long long ull;
typedef pair<int,int > PII;
typedef pair<ll,ll> PLL;
const int  N=5e4+615;
const ll M=-1e10;
int n;
ll a[N],s[N];
int main(){
	ios::sync_with_stdio(0),cin.tie(0),cout.tie(0);
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	cin>>n;
	s[0]=0;
	for(int i=1;i<=n;i++){
		cin>>a[i];
		s[i]=s[i-1]+a[i];
	}
	int qwq,L,R;
	cin>>qwq;
	while(qwq--){
		cin>>L>>R;
		ull res=0;
		ll k;
		for(int i=1;i<=n;i++){
			k=M;
			for(int l=L;l<=R;l++){
				for(int j=max(1,i-l+1);j<=i;j++){
					ll w=s[min(n,j+l-1)]-s[j-1];
				//	cout<<w<<" ";
					k=max(w,k);
			//		cout<<w<<" ";
				}
			}
		//	cout<<"\n";
			if(k!=M)
			res^=(ull)(k*i);
		//	cout<<"\n";
		}
		cout<<res<<"\n";
	}
	return 0;
}
/*
4
2 4 -5 1
3
1 2
3 4
1 4
--------
18446744073709551603
8
4
*/

#include<bits/stdc++.h>
using namespace std;
const int N=50010;
const int inf=0x7fffffff;
int n,q;
int p[N], a[N];
int main(){
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);
	cout.tie(0);
	cin>>n;
	for(int i=1;i<=n;i++){
		cin>>a[i];
		p[i]=p[i-1]+a[i];
	}
	cin>>q;
	for(int u=1;u<=q;u++){
		int l,r;
		cin>>l>>r;
		int e[N];
		for(int i=1;i<=n;i++) e[i]=-inf;
		for(int i=1;i<=n;i++){
			for(int k=l;k<=r;k++){
				for(int ll=max(i-k+1,0);ll+k-1<=i;ll++){
					int rr=ll+k-1;
					e[i]=max(e[i],p[rr]-p[ll-1]);
				}
			}
		}
		for(int i=1;i<=n;i++) cout<<e[i]<<' ';
		unsigned long long ans=e[1];
		for(int i=2;i<=n;i++){
			ans^=((unsigned long long)(e[i]*i));
		}
		cout<<ans<<'\n';
	}
	return 0;
}
/*
18446744073709551603
8
4

4
2 4 -5 1
3
1 2
3 4
1 4

*/

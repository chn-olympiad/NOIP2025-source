#include<bits/stdc++.h>
using namespace std;
const int N=1e5+10;
int n,q,a[N],s[N];
int main(){
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);
	cout.tie(0);
	cin>>n;
	for(int i=1;i<=n;i++){
		cin>>a[i];
		s[i]=s[i-1]+a[i];
	}
	cin>>q;
	int L,R;
	for(int i=1;i<=q;i++){
		cin>>L>>R;
		for(int j=1;j<=n;j++){
			for(int len=L;len>=R;len++){
				l=j-len+1,j
			}
		} 
	}
	return 0;
} 

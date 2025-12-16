#include<bits/stdc++.h>
using namespace std;
#define int long long
int a[50005];
int p[50005];
signed main(){
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	int n;
	cin>>n;
	for(int i=1;i<=n;i++){
		cin>>a[i];
		p[i]=p[i-1]+a[i];
	}
	int q;
	cin>>q;
	while(q--){
		int L,R;
		cin>>L>>R;
		unsigned long long k=0;
		for(int i=1;i<=n;i++){
			int maxx=-0x3f3f3f3f3f3f3f3f;
			for(int j=L;j<=R;j++){
				int c=p[max((long long)1,i+1-j)+j-1]-p[max((long long)1,i+1-j)-1];
//				cout<<c<<endl;
				maxx=max(maxx,c);
			}
			unsigned long long m=i;
			m*=maxx;
			k=k^m;	
		}
		cout<<k<<endl;
	}
	return 0;
}

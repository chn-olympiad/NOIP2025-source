#include <bits/stdc++.h>
#define int long long
#define ull unsigned long long
using namespace std;

const int N = 5e4+10;

int n,a[N],q,s[N],k[N];
ull res;

signed main(){
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	memset(k,-0x7f,sizeof(k));
	cin>>n;
	for(int i=1;i<=n;i++){
		cin>>a[i];
		s[i]=s[i-1]+a[i];
	}
	cin>>q;
	while(q--){
		int L,R;
		cin>>L>>R;
		for(int ps=1;ps<=n;ps++){
			for(int len=L;len<=R;len++){
				for(int l=ps-len+1;l<=ps;l++){
					int r=l+len-1;
					if(l<=0||r>n)continue;
					
					k[ps]=max(k[ps],s[r]-s[l-1]);
				}
			}
		}
		for(int i=1;i<=n;i++){
//			cout<<k[i]<<endl;
			res^=((ull)i*(ull)k[i]); 
		}
		cout<<res<<endl;
	}
	return 0;
} 


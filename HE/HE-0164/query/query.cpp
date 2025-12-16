#include<bits/stdc++.h>
#define int unsigned long long
using namespace std;
const int N=5e4+10;
int n,q,s[N],ans;
int a[N],k[N];
long long maxx(long long a,long long b){
	if(a>b)return a;
	return b;
}
signed main(){
	ios::sync_with_stdio(false);
	cin.tie(0);cout.tie(0);
  	freopen("query.in","r",stdin);
  	freopen("query.out","w",stdout);
	cin>>n;
	for(int i=1;i<=n;i++){
		cin>>a[i];
		s[i]=s[i-1]+a[i];
	}
	cin>>q;
	while(q--){
		int L,R;
		cin>>L>>R;
		ans=0;
		for(int i=1;i<=n;i++){//包含i 
			k[i]=-1e9;
			for(int len=L;len<=R;len++){//枚举长度 
				for(int l=1;l<=n;l++){//枚举左端点 
					int r=l+len-1;
					if(l<=i && r>=i){
						k[i]=max(k[i],s[r]-s[l-1]);
					}else break;
				}
			}
			ans^=(k[i]);
		}
		cout<<ans<<'\n';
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

*/

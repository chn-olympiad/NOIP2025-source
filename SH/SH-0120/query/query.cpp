#include <bits/stdc++.h>
using namespace std;
const int MAXN=5e4+4;
int n;
int a[MAXN],s[MAXN];
int main(){
//	freopen("query.in","r",stdin);
//	freopen("query.out","w",stdout);
	cin >> n;
	for(int i=1;i<=n;++i){
		cin >> a[i];
		s[i]=s[i-1]+a[i]; 
	}
	int q;
	cin >> q;
	while(q--){
		int L,R;
		cin >> L >> R;
		unsigned long long ans=0;
		for(int i=1;i<=n;++i){
			unsigned long long mx=-0x3fffffff;
			for(int len=L;len<=R;++len){
				for(int l=max(0,i-len+1);l+len-1<=n && l<=i;++l){
					mx=max(mx,(unsigned long long)s[l+len-1]-s[l-1]);
//					cout << l+len-1 << ' ' << l-1 << ' ' << s[l+len-1]-s[l-1] << '\t';
				}
			}
//			cout << mx << endl;
			ans=ans^(i*mx);
		}
		cout << ans << endl;
	}
	
	return 0;
} 

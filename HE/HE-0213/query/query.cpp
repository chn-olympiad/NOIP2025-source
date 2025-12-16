#include <bits/stdc++.h>
using namespace std;
int n,a[50005],q,s[50005];
int main() {
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	cin >> n;
	for(int i=1;i<=n;i++) {
		cin >> a[i];
		s[i]=s[i-1]+a[i];
		
	}
	cin >> q;
	for(int i=1;i<=q;i++) {
		int l,r;
		cin >> l >> r;
		
		vector <int> v;
		for(int j=1;j<=n;j++) {
			int mx=-1e6;
			
			
		    for(int le=1;le<=j;le++) {
		    	for(int ri=j;(ri-le+1>=l)&&(ri-le+1<=r)&&(ri<=n);ri++) {
		    		int sum=0;
		    		sum+=s[ri]-s[le-1];
		    		mx=max(mx,sum);
				}
			}
			
			v.push_back(mx);		
		}
		long long p=2e64;
		int ans=v[0]%p;
        for(int k=2;k<=n;k++) {
        	ans=ans^((k*v[k-1])%p);
		}
		cout << ans << endl;
		
	}

	fclose(stdin);
	fclose(stdout);
	return 0;
}




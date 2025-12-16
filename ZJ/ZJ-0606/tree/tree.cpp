#include<bits/stdc++.h>
#define Mod 998244353
using namespace std;
int T,n,m,p[8005],a[8005];
bool f[8006];
int main() {
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	cin>>T;
	while(T--) {
		int sum=0;
		memset(f,0,sizeof(f));
		memset(a,0,sizeof(a));
		cin>>n>>m;
		for (int i=2;i<=n;i++) {
			cin>>p[i];
			f[p[i]]=1;
		}
		int k=0;
		for (int i=n;i>=1;i--) {
			if (a[i]==0) {
				a[i]+=k;
			}
			if (p[i]==p[i-1]) {
				k+=1;
			}
			else {
				k=0;
			}
			a[p[i]]=max(a[p[i]],a[i]+1);
		}
		for (int i=1;i<=n;i++) {
			if (f[i]==1) {
				sum+=a[i]+1;
			}
			else {
				if (a[i]==0) {
					sum+=1;
				}
			}
		}
		cout<<sum<<endl;
	}
	return 0;
}
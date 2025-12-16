#include <bits/stdc++.h>
using namespace std;
int n,p[100003],q,l,r;
long long qz[100003];
long long pp[100003];
int main(){
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(),cout.tie();
	cin >> n;
	for(int i=1;i<=n;i++) cin >> p[i],qz[i]=qz[i-1]+p[i];
	cin >> q;
	while(q--){
		for(int i=1;i<=n;i++) pp[i]=LONG_LONG_MIN;
		cin >> l >> r;
		for(int i=1;i<=n;i++)
			for(int j=l;j<=r;j++)
				for(int k=max(i-j+1,1);k<=i;k++) 
					if(k+j-1<=n)pp[i]=max(pp[i],qz[k+j-1]-qz[k-1]);
					else break;
		unsigned long long ans=0;
		for(int i=1;i<=n;i++){
			unsigned long long m=pp[i]*i;
			ans^=m;
		}
		cout << ans << "\n";
	} 
	return 0; 
}


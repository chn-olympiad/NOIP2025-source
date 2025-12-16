#include<bits/stdc++.h>
using namespace std;
long long a[500010];
long long ans[500010];
int main(){
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	int n;
	cin >> n;
	for(int i=1;i<=n;i++){
		cin >> a[i];
	}
	int q;
	cin >> q;
	while(q--){
		int l,r;
		cin >> l >> r;
		for(int i=1;i<=n;i++){
			long long s=0;
			for(int j=i;j<=n;j++){
				
				s+=a[i];
				if(j-i+1>=l && j-i+1<=r)for(int x=i;x<=j;x++)ans[x]=max(ans[x],s);
			}
		}
		unsigned long long wwh=0;
		for(int i=1;i<=n;i++){
			wwh=wwh^(unsigned long long)(i*ans[i]);
		}
		cout << wwh << endl;
	}
	return 0;
}

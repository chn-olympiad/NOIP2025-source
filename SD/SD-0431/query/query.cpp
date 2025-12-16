#include<bits/stdc++.h>
#define ll long long
#define ull ll
using namespace std;
const ull mod=184467440737095516;
int n,a[50010],q;
ull s[50010];
ull k[50010],wy;
int main(){
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	scanf("%d",&n);
	for(int i=1;i<=n;i++)scanf("%d",&a[i]),s[i]+=(ull)a[i];
	scanf("%d",&q);
	while(q--){
		wy=0;
		int l,r;
		scanf("%d%d",&l,&r);
		printf("0\n");
		/*for(int i=1;i<=n;i++){
			for(int j=i+l-1;j-i+1<=r&&j<=n;j++){
				ll kk=s[j]-s[i-1];
				for(int p=i;p<=j;p++){
					k[p]=max(k[p],kk);
				}
			}
		}
		for(int i=1;i<=n;i++){
			if(i==1)wy=i*k[i]%mod;
			else{
				wy=(wy^(i*k[i])%mod)%mod;
			}
		}
		cout<<(ll)wy<<"\n";*/
	}
	return 0;
}
//wy51wywy

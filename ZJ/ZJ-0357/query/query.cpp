#include<bits/stdc++.h>
#define fr(s) freopen(s".in","r",stdin)
#define fw(s) freopen(s".out","w",stdout)
#define ff(s) freopen(s".in","r",stdin);freopen(s".out","w",stdout)
using namespace std;
const int N=5e4+10;
int n;
int a[N];
int q;
int sum[N];
__int128 mod=pow(2,64);
void write(__int128 x){
	if(x>=10)write(x/10);
	putchar(x%10+'0');
}
signed main(){
	ios::sync_with_stdio(0);
	cin.tie(0);
	cout.tie(0);
	ff("query");
//	write(mod);
	cin>>n;
	for(int i=1;i<=n;i++){
		cin>>a[i];
		sum[i]=sum[i-1]+a[i];
	}
//	for(int i=1;i<=n;i++){
//		cout<<sum[i]<<" ";
//	}
//	cout<<"\n";
	cin>>q;
	while(q--){
		__int128 ans=0;
		int L,R;
		cin>>L>>R;
		if(L==R){
			for(int i=1;i<=n;i++){
				__int128 maxn=-mod;
				for(int l=1;l<=i;l++){
					int r=min(l+L-1,n);
					if(r>=i&&l<=i&&r-l+1>=L){
						if(sum[r]-sum[l-1]>maxn)maxn=maxn=sum[r]-sum[l-1];
					}
				}
				maxn=(maxn+mod)%mod;
				ans^=(maxn*i%mod);
			}
			write(ans);
			putchar('\n');
		}
		else {
			for(int i=1;i<=n;i++){
				__int128 maxn=-mod;
				for(int l=1;l<=i;l++){
					for(int r=i;r<=n;r++){
						if(r-l+1>=L&&r-l+1<=R&&l<=i&&i<=r){
							if(sum[r]-sum[l-1]>maxn)maxn=maxn=sum[r]-sum[l-1];
						}
					}
				}
				maxn=(maxn+mod)%mod;
				ans^=(maxn*i%mod);
				
			}
			write(ans);
			putchar('\n');
		}
		
	}
	return 0;
}

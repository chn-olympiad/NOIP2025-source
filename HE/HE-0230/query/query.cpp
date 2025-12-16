#include<bits/stdc++.h>
using namespace std;
void wr(__int128 x){
	if(x<0)putchar('-'),x=-x;
	if(x<10)putchar(x+'0');
	else wr(x/10),putchar(x%10+'0');
}
int a[50010];
long long s[50010];
int main(){
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	__int128 mod=(__int128)(1)<<64;
	int n;
	cin>>n;
	for(int i=1;i<=n;i++)cin>>a[i];
	for(int i=1;i<=n;i++)s[i]=s[i-1]+a[i];
	int q;
	cin>>q;
	while(q--){
		int l,r;
		cin>>l>>r;
		__int128 ans=0;
		for(int i=1;i<=n;i++){
			__int128 mx=-mod;
			for(int j=l;j<=r;j++){
				int L=i-j+1,R=i+j-1;
				if(L>0)mx=max(mx,(__int128)(s[i]-s[L-1]));
				if(R<=n)mx=max(mx,(__int128)(s[R]-s[i-1]));
			}
			ans^=((mx*i+mod)%mod);
		}
		wr(ans);
		putchar('\n');
	}
	return 0;
}

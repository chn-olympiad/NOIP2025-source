#include<bits/stdc++.h>
#define fst ios::sync_with_stdio(0),cin.tie(0),cout.tie(0);
#define int long long
#define endl '\n'
#define fi first
#define se second
#define pii pair<int,int>
using namespace std;
const int N = 1e5+10 ,inf = 0x3f3f3f3f3f3f3f3f;
int a[N],sum[N],b[N],id[N];
__int128 mod=1;
void write(__int128 x){
	if(x<0){
		putchar('-');
		x=-x;
	}
	if(x>=10) write(x/10);
	putchar(x%10+'0');	
}
signed main(){
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
//	fst
	for(int i=1;i<=64;i++) mod*=2;
	int n,q;
	cin>>n;
	for(int i=1;i<=n;i++) cin>>a[i];
	for(int i=1;i<=n;i++) sum[i]=sum[i-1]+a[i];
	cin>>q;
	while(q--){
		int l,r;
		__int128 ans=0;
		cin>>l>>r;
		//»¬¶¯´°¿Ú
		for(int i=1;i<=n;i++) id[i]=b[i]=0;
		int st=0,en=1;
		for(int i=l;i<=n;i++){
			while(st<=en and sum[i]-sum[i-l]>=b[i]) en--;
			b[++en]=sum[i]-sum[i-l];
			id[en]=i;
			while(i-id[st]>=l) st++;
			ans=(ans^(b[st]*(i-l+1)+mod)%mod+mod)%mod;
		} 
		write(ans);
		printf("\n");
	}
//	write(mod);
	return 0;
}
//12:03 0pts
// !noip@Nov29,2025:dream

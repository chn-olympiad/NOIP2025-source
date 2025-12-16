#include<bits/stdc++.h>
using namespace std;
#define ull unsigned long long
#define LL long long
int T,n;
int a[5*int(1e4+10)];
// leave oi
// yi ge tui yi oier
__int128 ans;
__int128 tmap=2;
LL sum[5*int(1e4+10)];
const __int128 mod=(tmap<<64);
void write(__int128 x){
	// rem to tepan 0
	if(x<0)x=-x,cout<<'-';
	if(x!=0){
		write(x/10);
		cout<<int(x%10);
	}
}
int main(){
	//ios::sync_with_stdio(0);
	//cin.tie(0);cout.tie(0);
	//write(mod);
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	T=1;
	// cin>>T;
	while(T--){
		cin>>n;
		for(int i=1;i<=n;i++)cin>>a[i],sum[i]=sum[i-1]+a[i];
		int q;cin>>q;
		while(q--){
			int L,R;cin>>L>>R;ans=0;
			for(int i=1;i<=n;i++){
				__int128 maxx=LONG_LONG_MIN;
				for(int j=L;j<=R;j++){
					for(int k=max(1,i-j+1);k<=min(i+j-1,n);k++){
						if(k+j-1>n)break;
						//cerr<<k<<"\n";
						if(k<=i&&i<=j+k-1){
							maxx=max(maxx,(__int128)sum[k+j-1]-sum[k-1]);
							//cout<<j+k-1<<" "<<k<<" "<<j<<"\n";
						}
					}
				}
				ans=(ans^((__int128)((i*maxx)+mod)%mod))%mod;
				while(ans<0)ans=(ans+mod)%mod;
			}
			while(ans<0)ans=(ans+mod)%mod;
			cout<<(ull)(ans)<<"\n";
		}
		
	}
	return 0;
}

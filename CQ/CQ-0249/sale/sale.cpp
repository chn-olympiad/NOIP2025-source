#include <bits/stdc++.h>
using namespace std;
const long long mod=998244353;
int c,T;
int n,m,fla;
long long sz[100005],ans,sl[3];
inline long long ksm(long long mma,long long mmb){
	long long t=1;
	while(mmb){
		if(mmb&1)t=t*mma%mod;
		mma=mma*mma%mod;
		mmb>>=1;
	}
	return t;
}
long long jc[1000005],inv[1000005];
inline long long C(int x,int y){
	if(y==0)return 1;
	if(x<y)return 0;
	return jc[x]*inv[y]%mod*inv[x-y]%mod;
}
void init(){
	jc[0]=inv[0]=1;
	for(int i=1;i<=1000000;i++)jc[i]=jc[i-1]*i%mod;
	inv[1000000]=ksm(jc[1000000],mod-2);
	for(int i=999999;i>=1;i--)inv[i]=inv[i+1]*(i+1)%mod;
}
int main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);cout.tie(0);
	init();
	cin>>c>>T;
	if(c==18){
		while(T--){
			cin>>n>>m;
			for(int i=1;i<=n;i++)cin>>sz[i];
			cout<<ksm(2,n)<<'\n';
		}
		return 0;
	}
	while(T--){
		cin>>n>>m;
		ans=0;
		for(int i=1;i<=n;i++)cin>>sz[i];
		for(int i=0;n+i<=m&&i<=n;i++)ans=(ans+C(n,i))%mod;
		for(int i=1;i<=n;i++){
			sl[0]=sl[1]=0;
			for(int j=1;j<=n;j++){
				if(i!=j){
					if(sz[i]<sz[j]||(sz[i]==sz[j]&&i>j))sl[0]++;
					else{
						if(sz[i]<sz[j]*2)sl[1]++;
					}
				}
			}
			for(int j=0;j<=sl[0];j++){
				if(j+(sl[0]-j)*2<=m){
					ans=(ans+ksm(n-sl[0]-sl[1]-1,2)*C(sl[0],j)%mod*C(sl[1],m-j-(sl[0]-j)*2)%mod)%mod;
				}
			}
		}
		cout<<ans<<"+_\n";
		for(int i=1;i<=n;i++){
			for(int j=1;j<=n;j++){
				if(i!=j&&sz[i]<sz[j]*2){
					sl[0]=sl[1]=0;
					for(int k=1;k<=n;k++){
						if(k!=i&&k!=j){
							if(sz[i]<sz[k]||(sz[i]==sz[k]&&i>k))sl[0]++;
							else{
								if(sz[j]<sz[k]||(sz[j]==sz[k]&&j>k))sl[1]++;
							}
						}
					}
					for(int j=0;j<=sl[0];j++){
						if(j+(sl[0]-j)*2<=m){
							ans=(ans+ksm(n-sl[0]-sl[1]-2,2)*C(sl[0],j)%mod*C(sl[1],m-j-(sl[0]-j)*2)%mod)%mod;
						}
					}
				}
			}
		}
		cout<<ans<<'\n';
	}
	return 0;
}
/*
0 1
3 2
1 3 5

*/

#include<bits/stdc++.h>
using namespace std;
#define int long long
const int mod=998244353;
int zt[5005],c,t,n,m,ans,fl,pd,inv[5005],sq[5005];
int a[5005];
struct xyj{
	int x,z;
}b[5005];
bool cmp(xyj qw,xyj we){
	if(qw.x*we.z!=we.x*qw.z) return qw.x*we.z>we.x*qw.z;
	return qw.x>we.x;
}
void sr(int k){
	if(k>n){
		for(int i=1;i<=n;i++) b[i]={a[i],zt[i]};
		sort(b+1,b+1+n,cmp);
		int qw=0,we=0;
		if(m==1) ans++;
		else if(m==2){
			if(b[1].z==2){
				ans++;
				return;
			}
			fl=2;
			for(int i=1;i<=n;i++){
				if(b[i].z==1&&fl){
					qw+=b[i].x;
					fl--;
				}
				if(b[i].z==2&&!we) we=b[i].x;
			}
			if(qw>=we) ans++;
		}
		else{
			fl=-1;
			for(int i=1;i<=n;i++){
				if(qw+b[i].z<=m){
					qw+=b[i].z;
				}
				else if(qw==m||fl==-1){
					ans++;
					return;
				}
				else{
					int er=0;
					for(int j=i+1;j<=n;j++) if(b[j].z==1){
						er=b[j].x;
						break;
					}
					if(er+fl>=b[i].x) ans++;
//					else{
//						cout<<qw<<" "<<i<<"\n";
//						for(int j=1;j<=n;j++) cout<<b[j].z<<' ';
//						cout<<'\n';
//					}
					return;
				}
				if(b[i].z==1) fl=b[i].x;
			}
			ans++;
		}
		return;
	}
	zt[k]=1;
	sr(k+1);
	zt[k]=2;
	sr(k+1);
}
signed main(){
//	freopen("sale3.in","r",stdin);
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	inv[0]=inv[1]=sq[0]=sq[1]=1;
	for(int i=2;i<=5000;i++) inv[i]=(mod-mod/i)*inv[mod%i]%mod,sq[i]=sq[i-1]*i%mod;
	for(int i=2;i<=5000;i++) inv[i]*=inv[i-1],inv[i]%=mod;
//	cout<<inv[5000]*sq[5000]%mod<<"\n";
	cin>>c>>t;
	pd=5e8;
	while(t--){
		cin>>n>>m;
		fl=1;
		for(int i=1;i<=n;i++){
			cin>>a[i];
			if(a[i]<pd) fl=0;
		}
		sort(a+1,a+1+n);
		if(c==18){
			ans=1;
			for(int i=1;i<=n;i++) ans*=2,ans%=mod;
			cout<<ans<<"\n";
		}
		else if(fl&&n>100){
			ans=0;
			for(int i=0;i<=n;i++){
				if((i+1)%2==m%2){
					ans+=(sq[n]*inv[i]%mod)*inv[n-i]%mod;
					ans%=mod;
				}
				else ans++;
			}
			cout<<ans<<"\n";
		}
		else{
			ans=0;
			sr(1);
			cout<<ans<<"\n";
		}
//		break;
	}
	return 0;
}


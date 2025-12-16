#include<iostream>
#include<vector>
#include<algorithm>
using namespace std;
#define int long long
int c,t,n,m,a[5010];
int fac[5010];
int inv[5010];
const int mod=998244353;
bool cmp(const pair<int,int> &a,const pair<int,int> &b){
//	cout<<a.first<<'\t'<<a.second<<'\t'<<b.first<<'\t'<<b.second<<'\n';
	if(a.first!=b.first)return a.first>b.first;
	return a.second>b.second; 
}
long long C(int n,int m){
	return 1ll*fac[n]*inv[m]%mod*inv[n-m]%mod;
}
long long qpow(long long a,long long b){
	long long ans=1;
	while(b){
		if(b&1){
			ans=ans*a%mod;
		}
		b>>=1;
		a=a*a%mod;
	}
	return ans;
}
signed main(){
	fac[0]=1;
	for(long long i=1;i<=5000;i++){
		fac[i]=fac[i-1]*i%mod;
	}
	inv[5000]=qpow(fac[5000],mod-2);
	for(long long i=5000;i>=1;i--){
		inv[i-1]=inv[i]*i%mod;
	}
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	ios_base::sync_with_stdio(0);
	cin.tie(0);
	cin>>c>>t;
	while(t--){
		cin>>n>>m;
		for(int i=1;i<=n;i++){
			cin>>a[i];
		}
//		sort(a+1,a+n+1);
		if(c<=6){
			int ans=0;
			for(int i=0;i<(1<<n);i++){
//				cout<<i<<'\n';
				vector<pair<int,int>> vp; 
				for(int j=0;j<n;j++){
//					cout<<":"<<j;
					if(i&(1<<j)){
						vp.push_back({a[j+1]*2,1});
					}
					else{
						vp.push_back({a[j+1],2});
					}
				}
//				cout<<"???\n";
				sort(vp.begin(),vp.end(),cmp);
//				cout<<"OK?\n";
				int res=m;
				vector<int> v,v2;
				for(int j=0;j<n;j++){
//						cout<<vp[j].second<<' '<<vp[j].first<<'\n';
//					cout<<j<<'\n';
					if(res>=vp[j].second){
						res-=vp[j].second;
						if(vp[j].second==1)v.push_back(vp[j].first*vp[j].second);
					}
					else if(vp[j].second==2){
						v2.push_back(j);
					}
				}
//				cout<<i<<'\t'<<res<<'\n';
				if(m>=2){
					if(res){
						if(v.size()&&v2.size()&&v.back()<vp[v2.front()].first*vp[v2.front()].second){
							ans++;
//							cout<<i<<'\n';
						}
//						else{
//							cout<<res<<'\t';
//							cout<<i<<'\t'<<v.size()<<'\t'<<v2.size()<<'\n';
//							cout<<v.back()<<'\t'<<vp[v2.front()].first<<'\t'<<vp[v2.front()].second<<'\n';
//						}
					}
					else if(v.size()>=2&&v2.size()&&v.back()+v.end()[-2]<vp[v2.front()].first*vp[v2.front()].second){
						ans++;
//						cout<<'i'<<i<<'\n';
					}
				}
			}
			cout<<(1<<n)-ans<<'\n';
		}
		else if((c>=7&&c<=9)||(c==14||c==15)){
			int ans=0;
			for(int i=1;i<=n;i++){
				bool flg=1;
				for(int j=1;j<=n;j++){
					if(i==j)continue;
					if(a[i]*2<=a[j]){
						flg=0;
						break;
					}
				}
				if(!flg)continue;
				for(int j=1;j<=n;j++){
					if(i==j)continue;
					if(a[i]*2>a[j]&&a[i]<a[j]){
//						cout<<i<<'\t'<<j<<'\n';
						ans++;
						break;
					}
				}
			}
			for(int j=1;j<=n;j++){
				for(int i=1;i<=n;i++){
					if(i==j)continue;
					if(a[i]>=a[j])continue;
					for(int k=1;k<=n;k++){
						if(i==k||j==k)continue;
						if(a[k]<2*a[j]&&a[i]+a[j]<a[k]){
//							cout<<i<<'\t'<<j<<'\t'<<k<<'\t';
//							cout<<2*a[i]<<'\t'<<a[k]<<'\t'<<2*a[j]<<'\n';
							long long cnt=1;
							for(int kk=1;kk<=n;kk++){
								if(2*a[j]<=a[kk]){
									cnt=0;
									break;
								}
								if(kk!=j&&kk!=i&&(a[kk]<a[i]||(a[kk]==a[i]&&kk<i))){
//									cout<<kk<<' ';
									cnt=(cnt+cnt)%mod;
								}
							}
//							cout<<cnt<<'\n';
							ans=(ans+cnt)%mod;
							break;
						}
					}
				}
			}
			cout<<(qpow(2,n)+mod-ans)%mod<<'\n';
		}
		else{ //if(c==18||c==16)
			cout<<qpow(2,n)<<'\n';
		}
//		else if(c>=10&&c<=12){
//			int ans=0;
//			for(int i=1;i<=m-1;i++){
//				if((m-i)&1){
//					if((m-i)/2+1+i>n)continue;
//					for(int j=i;j<=(m-i)/2+i;j++){
//						ans+=C(j-1,i-1);
////						cout<<i<<'\t'<<j<<'\t'<<C(j-1,i-1)<<'\n';
//						ans%=mod;
//					}
//				}
//			}
//			cout<<(qpow(2,n)+mod-ans)%mod<<'\n';
//		}
	}
	return 0;
}//rp++;

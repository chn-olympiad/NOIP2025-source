#include<bits/stdc++.h>
using namespace std;
const long long mod=998244353;
long long cc,t,n,m,a[10005],ans,b[10005],u[10005],fuc[2005][2005],c[2005][2005];
unordered_map<long long,long long>s1,s2;
long long ksm(long long aa,long long bb){
	long long sum=1;
	while(bb){
		if(bb&1){
			sum*=aa;
			sum%=mod;
		}
		aa*=aa;
		aa%=mod;
		bb>>=1;
	}
	return sum;
}
int main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0),cout.tie(0);
	cin>>cc>>t;
	for(int i=1;i<=2000;i++){
		fuc[i][i]=i;
		for(int j=i+1;j<=2000;j++){
			fuc[i][j]=fuc[i][j-1]*j%mod;
		}
	}
	c[0][0]=c[1][0]=c[1][1]=1;
	for(int i=1;i<=2000;i++){
		c[i][0]=1;
		c[i][i]=1;
		for(int j=1;j<i;j++){
			c[i][j]=fuc[j+1][i];
		}
	}
	while(t--){
		ans=0;
		cin>>n>>m;
		s2.clear();
		s1.clear();
		memset(u,0,sizeof(u));
		for(int i=1;i<=n;i++){
			cin>>a[i];
			b[i]=a[i];
			s2[a[i]]++;
		}
		sort(a+1,a+1+n);
		sort(b+1,b+1+n);
		int mm=unique(b+1,b+1+n)-(b+1);
		for(int i=1;i<=mm;i++){
			s1[b[i]]=i;
			u[i]=u[i-1]+s2[b[i]];
		}
		for(int i=1;i<=n;i++){
			for(int j=1;j<i;j++){
				if(a[i]==a[j]){
					continue;
				}
				if(a[i]%2==0){
					if(a[j]>a[i]/2){
						long long cnt1=i-j-1,cnt2=n-u[lower_bound(b+1,b+1+mm,a[j]*2)-(b+1)],cnt3=u[lower_bound(b+1,b+1+mm,a[j]*2)-(b+1)]-i;
						long long tg=m-cnt3-cnt2-2,sum=0;
						if(tg<0){
							continue;
						}
						for(int k=0;k<=cnt1;k++){
							if(cnt2<tg-k){
								continue;
							}
							sum+=c[cnt2][tg-k]*c[cnt1][k]%mod;
							sum%=mod;
						}
						ans+=ksm(2,j-u[lower_bound(b+1,b+1+mm,a[i]-a[j])-(b+1)]-1)*ksm(2,u[lower_bound(b+1,b+1+mm,a[i]-a[j])-(b+1)])%mod*sum%mod;
					}
				}
				else{
					if(a[j]>=a[i]/2){
						long long cnt1=i-j-1,cnt2=n-u[lower_bound(b+1,b+1+mm,a[j]*2)-(b+1)],cnt3=u[lower_bound(b+1,b+1+mm,a[j]*2)-(b+1)]-i;
						long long tg=m-cnt3-cnt2-2,sum=0;
						if(tg<0){
							continue;
						}
						for(int k=0;k<=cnt1;k++){
							if(cnt2<tg-k){
								continue;
							}
							sum+=c[cnt2][tg-k]*c[cnt1][k]%mod;
							sum%=mod;
						}
						ans+=ksm(2,j-u[lower_bound(b+1,b+1+mm,a[i]-a[j])-(b+1)]-1)*ksm(2,u[lower_bound(b+1,b+1+mm,a[i]-a[j])-(b+1)])%mod*sum%mod;
					}
				}
			}
		}
		cout<<(ksm(2,n)-ans+mod)%mod<<"\n";
	}
	return 0;
}

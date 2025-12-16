#include<bits/stdc++.h>
using namespace std;
#define ll long long
#define endl "\n"
ll a[50010],n,m;
ll b[50010];
ll f[100];
const ll mod=998244353;
struct sss{
	ll id;
	double xi;
}s[100];
bool cmp(sss a1,sss b){
	if(a1.xi!=b.xi) return a1.xi>b.xi;
	return a[a1.id]>a[b.id];
}
ll check(ll id){
	if(id<=n){
		ll sum=0;
		b[id]=2;
		sum+=check(id+1);
		b[id]=1;
		sum+=check(id+1);
		sum%=mod;
		return sum;
	}
	memset(f,0,sizeof(f));
	for(ll i=1;i<=n;i++){
		for(ll j=m;j>=1;j--){
			if(j>=b[i]){
				f[j]=max(f[j],f[j-b[i]]+a[i]);
			}
		}
	}
	for(ll i=1;i<=n;i++){
		s[i].id=i;
		s[i].xi=a[i]*1.0/b[i];
	}
	sort(s+1,s+1+n,cmp);
	ll mm=m;
	ll sum=0;
	for(ll i=1;i<=n;i++){
		if(mm>=b[s[i].id]){
			sum+=a[s[i].id];
			mm-=b[s[i].id];
		}
	}
	if(sum==f[m]) return 1;
	else return 0;
}
ll mi[500010];
//ll cc(ll a,ll b){
//	ll sum1=1,sum2=1;
//	for(ll i=1;i<=a;i++){
//		sum1*=i;
//		sum1%=mod;
//	}
//	
//}
int main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);
	ll c,t;
	cin>>c>>t;
	ll w=1;
	mi[0]=1;
	for(ll i=1;i<=500000;i++){
		w*=2;
		w%=mod;
		mi[i]=w;
	}
	while(t--){
		cin>>n>>m;
		for(ll i=1;i<=n;i++){
			cin>>a[i];
		}
		if(c<=5){
			cout<<check(1)<<endl;
		}
		if(c==18||c==16){
			ll sum=1;
			for(ll i=1;i<=n;i++){
				sum*=2;
				sum%=mod;
				
			}
			cout<<sum;
		}
//		if((c>=10&&c<=12)||c==19||c==20){
//			ll sum=1;
//			for(ll i=1;i<=n;i++)
//			
//		}
		if(c==7||c==8||c==9||c==14||c==15){
			sort(a+1,a+1+n);
			ll ma=a[n];
			double d=ma/2.0;
			ll fl=0;
			ll sum=0;
			for(ll i=1;i<n;i++){
				if(a[i]>d){
					if(fl==0) fl=i;
					ll fl1=0;
					for(ll j=1;j<fl;j++){
						if(a[i]+a[j]>=ma){
							fl1=j-1;
							break;
						}
					}
					sum+=mi[fl1];
					sum%=mod;
				}
			}
			sum=mi[n]-sum+mod+mod;
			sum%=mod;
			cout<<sum<<endl;
		}
		if(c==17){
			sort(a+1,a+1+n);
			double d=a[n]/2.0;
			ll sum=0;
			for(int i=1;i<n;i++){
				int fl=1;
				for(int j=1;j<=n;j++){
					if(2*a[i]<=a[j]){
						fl=0;
						break;
					}
				}
				if(fl) sum++;
			}
			cout<<sum<<endl;
		}
	}
	return 0;
}



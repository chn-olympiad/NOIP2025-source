#include<bits/stdc++.h>
using namespace std;
const int mod=998244353;
const int N=5e3+9;
typedef long long ll;
int c,t;
ll n,m;
ll a[N];
ll qsm(ll u,ll v){
	ll ans=1ll;
	while(v){
		if(v&1){
			ans=(ans*u)%mod;
		}
		u=(u*u)%mod;
		v=(v>>1);
	}
	return ans;
}
struct node{
	ll x;
	int id;
	bool operator<(const node&a) const{
		return x>a.x;
	}
}b[N];
int main(){
	ios::sync_with_stdio(false);
	cin.tie(0); cout.tie(0);
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	cin>>c>>t;
	while(t--){
		memset(a,0,sizeof(a));
		cin>>n>>m;
		bool flag=0;
		ll tmp=0;
		for(int i=1;i<=n;i++){
			cin>>a[i];
			if(i==1) tmp=a[1];
			else if(tmp!=a[i]) flag=1; 
		}
		if(!flag){
			cout<<qsm(2,n)<<'\n';
		}
		else if(m==2){
			//只有两元钱那么如果保证最大(为1)的不动，后面怎么动都可以
			//如果最大/2->考虑后面又怎么样的组合为1能超过最大
//			cout<<n;
			ll ans=qsm(2,n-1); 
//			cout<<ans<<endl;
			sort(a+1,a+n+1);
			int cnt=0;
			for(int i=n-1;i>=1;i--){
				if(a[i]>(a[n]/2)){
					cnt++;
					int tmp=lower_bound(a+1,a+n+1,a[n]-a[i])-a-1;
//					cout<<tmp<<endl;
					ans=(ans+(qsm(2,tmp))%mod*(qsm(2,(i-(tmp+1)))-1))%mod;
				}
				else break;
			}
//			cout<<qsm(2,n-1-cnt)<<endl;
			ans=(ans+qsm(2,n-1-cnt))%mod;
			cout<<ans<<'\n';
		}
		else if(m==2*n-1){
			cout<<qsm(2,n)<<'\n';
		}
		else if(m==2*n-2){
			ll ans=qsm(2,n);
			sort(a+1,a+n+1);
			if(a[1]>a[2]/2&&a[1]<a[2]){
				ans-=1;
			}
			cout<<ans%mod<<'\n';
		}
		else{
			int ans=0;
			for(int i=1;i<(1<<n);i++){
				for(int j=1;j<=n;j++){
					if(i&(1<<(j-1))){
						b[j].x=a[j]/2;
						b[j].id=2;
					}
					else{
						b[j].x=a[j];
						b[j].id=1;
					}
				}
				sort(b+1,b+n+1);
				int tag=0,tag2=0,tag3=0;
				for(int j=n;j>=1;j--){
					if(m==0) break;
					if(m>=b[j].id){
						m-=b[j].id;
						if(1==b[j].id&&!tag2)
							tag=j;
						if(1==b[j].id&&tag2){
							tag3=j;
						}
					}
					if(m<b[j].id){
						if(!tag){
							break;
						}
						else{
							tag2=j;
						}
					}
				}
				if(!tag3||!tag) ans++;
				else if(tag2&&b[tag2].x*2<=b[tag].x+b[tag3].x){
					ans++;
				}
//				
			}
			cout<<ans<<"\n";
		}
	}
	return 0;
} 
/*
0 1
5 5
483903342 335678433 241951671 241951671 251607302
*/

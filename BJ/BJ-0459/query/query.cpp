#include<bits/stdc++.h>
using namespace std;
const int N=5e4+10,Q=1030;
int n,q;
long long a[N],s[N];
int lt[Q],rt[Q];
bool flagA=0,flagB=0,flagC=0,flagD=0,flagE=0;
unsigned long long k[N];

void csh(){
	return ;
}
unsigned long long cal(){
	unsigned long long ans=0;
	for(int i=1;i<=n;i++){
		ans=(ans^k[i]);
	}
	return ans;
}
void solve(){
	for(int j=1;j<=q;j++){
		csh();
		for(int i=1;i<=n;i++){
			long long ans=-1e10;
			for(int l=max(1,i-rt[j]+1);l<=i;l++){
				for(int len=lt[j];len<=rt[j];len++){
					int r=l+len-1;
					if(r>n) break;
					if(r<i)continue;
					ans=max(ans,s[r]-s[l-1]);
				}
			}
			ans*=i;
			k[i]=ans;
			//cout<<j<<": "<<i<<" "<<ans<<"\n";
		}
		cout<<cal()<<"\n";
	}
}

int main(){
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	cin>>n;
	for(int i=1;i<=n;i++){
		cin>>a[i];
		s[i]=s[i-1]+a[i];
	}
	cin>>q;
	for(int i=1;i<=q;i++){
		cin>>lt[i]>>rt[i];
		if(lt[i]!=rt[i]) flagA=1;
		if(rt[i]>32) flagB=1;
		if(lt[i]>16||rt[i]<n-1000) flagC=1;
		if(lt[i]<=n/2) flagD=1;
		if(lt[i]<=n/4) flagE=1;
	}
	solve();
	return 0;
}

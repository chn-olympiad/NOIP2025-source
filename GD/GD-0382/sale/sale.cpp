#include<bits/stdc++.h>
using namespace std;
#define int long long
const int mod=998244353;
const int N=5e3+5;
int c,t;
int a[N],n,m;
double val[N];
int qpow(int n,int k){
	int res=1;
	while(k){
		if(k&1) res*=n,res%=mod;
		n*=n,n%=mod;
		k>>=1;
	}
	return res;
}
queue<int>q;
signed main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(0);cout.tie(0);
	cin>>c>>t;
	while(t--){
		cin>>n>>m;
		int flag=0;
		for(int i=1;i<=n;i++){
			cin>>a[i];
			if(!flag)flag=a[i];
			else if(flag!=a[i]) flag=-1;
		}
		if(flag!=-1){
			cout<<qpow(2,n)<<"\n";
			continue;
		}
		sort(a+1,a+n+1);
		if(m<=2){	
			val[n]=a[n]*1.0/2;
			int cnt=0,cval=0;
			for(int i=1;i<n;i++){
				val[i]=a[i];
				if(val[i]>val[n]) cnt++;
			}
			if(!cnt) cout<<qpow(2,n)<<"\n";
			else{
				cnt=0;
				for(int i=1;i<n;i++) if(val[i]>val[n]) q.push(i);
				int res=0;
				while(q.size()){
					cnt=0;
					int k=q.front();q.pop();
					for(int i=1;i<n;i++) if(val[k]+val[i]<a[n]) cnt++;
					res+=qpow(2,cnt);
					res%=mod;
				}
				int ans=qpow(2,n)-res;ans=(ans%mod+mod)%mod;
				cout<<ans<<"\n";
			}
			continue;
		}
		cout<<qpow(2,n)<<"\n";
	}
	return 0;
}



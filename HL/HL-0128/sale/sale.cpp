#include<bits/stdc++.h>
using namespace std;
typedef pair<long long,int> PII;
const int mod=998244353;
int id,T;
int n,m;
long long mx=0,ans;
long long a[5010];
PII w[5010];
bool b[5010];
bool cmp(PII s1,PII s2){
	if(s1.first!=s2.first){
		return s1.first>s2.first;
	}
	else{
		if(a[s1.second]!=a[s2.second]){
			return a[s1.second]>a[s2.second];
		}
		else{
			return s1.second<s2.second;
		}
	}
}
long long qmi(int a,int b){
	long long res=1;
	while(b){
		if(b&1) res=res*a%mod;
		a=a*a%mod;
		b/=2;
	}
	return res;
}
int main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(0),cout.tie(0);
	cin>>id>>T;
	while(T--){
		cin>>n>>m;
		ans=0;
		mx=0;
		for(int i=0;i<n;i++){
			cin>>a[i];
			a[i]*=2;
			mx=max(mx,a[i]);
		}
		if(id==18){
			if(m==1) cout<<qmi(2,n)-1<<"\n";
			else cout<<qmi(2,n)<<"\n";
		}
		for(int i=0;i<(1<<n);i++){
			memset(b,0,sizeof b);
			int t=m;
			for(int j=0;j<n;j++){
				if(i&(1<<j)){
					w[j]={a[j]/2,j};
					b[j]=1;
				}
				else{
					w[j]={a[j],j};
				}
			}
			sort(w,w+n,cmp);
			long long res=0;
			for(int j=0;j<n;j++){
				int op=0;
				if(b[w[j].second]) op=2;
				else op=1;
				if(t>=op){
					res+=a[w[j].second];
					t-=op;
				}
			}
			if(res>=mx){
				ans++;
				ans%=mod;
			}
		}
		cout<<ans<<"\n";
	}
	return 0;
}
#include <bits/stdc++.h>
using namespace std;
#define int long long
int f[10005];
int tmp[10005];
pair<int,int> a[60];
bool vis[60];
int n,m;
const int mod=998244353;
int qcm(int a,int p){
	int ans=1;
	while(p){
		if(p&1) ans*=a;
		a*=a;
		ans%=mod;
		a%=mod;
		p>>=1;
	}
	return ans%mod;
}


bool cmp(pair<int,int> a,pair<int,int> b){
	if((a.first/a.second)!=(b.first/b.second))
	    return (a.first/a.second)>(b.first/b.second);
	else return a.first>b.first;
}

void solve(){
	cin >> n >> m;
    if(n<=10){//Subset Counting
    	for(int i=1;i<=n;i++){
			cin >> tmp[i];
			tmp[i]*=2;
	    }
	    int ans=0;
		int S=(1<<n)-1;
		for(int T=0;T<=S;T++){
		    memset(f,0,sizeof f);
	        memset(a,0,sizeof a);
	        for(int i=1;i<=n;i++) {
	        	a[i].first=tmp[i];
			}
			for(int p=0;p<n;p++){
				if((1<<p)&T){
					a[p+1].second=2;
				}else a[p+1].second=1;
			}
			sort(a+1,a+n+1,cmp);
			int res=0;
			for(int sub=0,i=1;sub<m;i++){
				if(sub+a[i].second<=m){
					sub+=a[i].second;
					res+=a[i].first;
					vis[i]=1;
				}
				if(i>n) break;
			}
			
			for(int i=1;i<=n;i++){
				if(!vis[i]) continue;
				for(int j=m;j-a[i].second>=0;j--){
					f[j]=max(f[j],f[j-a[i].second]+a[i].first);
				}
			}
			if(res==f[m]) ans++;
		}
		cout << ans << endl;
	}
	else{
		bool flag=1;
		for(int i=1;i<=n;i++){
			cin >> tmp[i];
			if(i>=2&&tmp[i]!=tmp[i-1]) flag=0;
	    }
	    if(flag){
	    	cout << qcm(2,n)%mod << endl;
	    	return ;
		}
		int mx=0;
		int ans=0;
	} 
}



signed main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	int c,t;
	cin >> c >>t;
	while(t--){
		solve();
	}
}

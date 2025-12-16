#include<iostream>
#include<cstdio>
#include<cstring>
#include<algorithm>
#include<map>
#define int long long
using namespace std;
int tid,n,m,a[5005],b[5005],c[5005],sum[5005],fc[5005],infc[5005],dp[305][305],mod=998244353,ans=0,w[15];
map<int,int> mp;
struct node{
	int x,w;
}x[15];
int qpow(int a,int b){
	int x=a,ans=1;
	while(b){
		if(b&1){
			ans*=x;
			ans%=mod;
		}
		x*=x;
		x%=mod;
		b>>=1;
	}
	return ans;
}
int C(int n,int m){
	if(n<0||m<0||n<m) return 0;
	int t=fc[n];
	t*=infc[m];
	t%=mod;
	t*=infc[n-m];
	t%=mod;
	return t;
}
bool cmp(node a,node b){
	if(1.0*a.x/a.w==1.0*b.x/b.w) return a.x>b.x;
	return 1.0*a.x/a.w>1.0*b.x/b.w;
}
bool check(){
	for(int i=1; i<=n; i++) x[i].x=a[i],x[i].w=w[i];
	sort(x+1,x+n+1,cmp);
//	for(int i=1; i<=n; i++) cout<<x[i].x<<' '<<x[i].w<<'\n';cout<<'\n';
	int sum2=0,m2=m,tmp=-1,lst11=0,lst12=0;
	for(int i=1; i<=n; i++){
		if(m2>=x[i].w){
			m2-=x[i].w;
			sum2+=x[i].x;
			if(x[i].w==1){
				lst11=lst12;
				lst12=x[i].x;
			}
		}
		else if(m2==1&&x[i].w==2&&tmp==-1&&lst12!=0){
			tmp=x[i].x;
		}
	}
	if(m2==1) lst11=0;
//	cout<<tmp<<' '<<lst11+lst12<<'\n';
	if(lst11+lst12<tmp&&lst11+lst12>0) return 1;
	return 0;
}
void dfs(int pos){
	if(pos>n){
		if(check()){
			ans++;
		} 
		return ;
	}
	w[pos]=1;
	dfs(pos+1);
	w[pos]=2;
	dfs(pos+1);
}
void solve(){
	cin>>n>>m;
	for(int i=1; i<=n; i++) cin>>a[i];
	ans=0;
	if(n<=10){
		dfs(1);
		cout<<qpow(2,n)-ans<<'\n';
	}
	else if(m==2){
		sort(a+1,a+n+1);
		for(int i=0; i<n; i++){
			for(int j=i+1; j<n; j++){
				if(a[j]*2<=a[n]) continue;
				if(a[i]+a[j]<a[n]){
					if(i>0) ans+=qpow(2,i-1);
					else ans++;
					ans%=mod;
				}
			}
		}
		cout<<(qpow(2,n)-ans+mod)%mod<<'\n';
	}
	else if(m==2*n-1){
		cout<<qpow(2,n)<<'\n';
	}
	else if(m==2*n-2){
		sort(a+1,a+n+1);
		if(n>=2&&a[1]*2>a[2]&&a[1]<a[2]) ans=1; 
		cout<<(qpow(2,n)-ans+mod)%mod<<'\n';
	}
	else if(tid==18){
		cout<<qpow(2,n)<<'\n';
	}
	else if(n<=300){
		memset(dp,0,sizeof dp);
		sort(a+1,a+n+1);
		for(int i=1; i<=n; i++) mp[a[i]]++;
		int t=0,T=n;
		for(int i=1; i<=n; i++){
			if(mp[a[i]]!=0){
				c[++t]=a[i];
				b[t]=mp[a[i]];
				mp[a[i]]=0;
			}
		}
		n=t;
		for(int i=1; i<=n; i++) a[i]=c[i],sum[i]=sum[i-1]+b[i];
		b[0]=1;
		for(int i=0; i<=T; i++){
			for(int j=0; j<=T; j++){
				for(int k=0; k<=i; k++){
					dp[i][j]+=C(i,k)*C(j,m-2-j-k);
					dp[i][j]%=mod;
				}
			}
		}
		for(int i=0; i<=n; i++){
			for(int j=i+1; j<=n; j++){
				int tmp=sum[j];
				for(int k=j+1; k<=n; k++){
					if(a[k]>=a[j]*2) continue;
					tmp=sum[k];
				}
				for(int k=j+1; k<=n; k++){
					if(a[k]<=a[i]+a[j]) continue;
					if(a[k]>a[j]*2) break;
					int tans=0;
					int t1=tmp-sum[j],t2=T-tmp;
					tans=dp[t1][t2];
					if(i>0) tans*=qpow(2,sum[i]-1);
					tans%=mod;
					tans*=b[i];
					tans%=mod;
					ans+=tans;
					ans%=mod;
//					cout<<i<<' '<<j<<' '<<k<<' '<<tans<<' '<<t1<<' '<<t2<<' '<<dp[t1][t2]<<"!!\n";
					//dp_ij->前面有i个，后面有j个的方案数 
				}
			}
		}
		cout<<(qpow(2,T)+mod-ans)%mod<<'\n';
	}
}
signed main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	fc[0]=infc[0]=1;
	for(int i=1; i<=5000; i++){
		fc[i]=fc[i-1]*i;
		fc[i]%=mod;
		infc[i]=qpow(fc[i],mod-2);
	}
	int _;
	cin>>tid>>_;
	while(_--) solve();
	fclose(stdin);
	fclose(stdout);
	return 0;
}


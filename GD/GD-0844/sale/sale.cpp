#include<bits/stdc++.h>
using namespace std;
int c,t;
int n,m;
const int N=5010,mod=998244353;
struct node{
	int w;
	int v;
	double x;
}a[N],u[N];
long long dp[2*N];
int ans;
bool cmp(node x,node y){
	if(x.x!=y.x){
		return x.x>y.x;
	}else{
		return x.v>y.v;
	}
}
void check(){
//	cout<<endl;
//	for(int i=1;i<=n;i++){
//		cout<<a[i].v<<" "<<a[i].w<<endl;
//	}
//	cout<<m<<endl;
//	cout<<"---------"<<endl;
	memset(dp,0,sizeof(dp));
	for(int i=1;i<=n;i++){
		for(int j=m;j>=a[i].w;j--){
			dp[j]=max(dp[j-a[i].w]+a[i].v,dp[j]);
		}
	}
	
	for(int i=1;i<=n;i++){
		u[i].v=a[i].v;
		u[i].w=a[i].w;
		u[i].x=a[i].v/a[i].w;
	}
	sort(u+1,u+1+n,cmp);
	long long sum=0;
	int s=m;
	for(int i=1;i<=n;i++){
		if(s>=u[i].w){
			s-=u[i].w;
			sum+=u[i].v;
		}
	}
	if(sum==dp[m]){
		ans++;
		ans%=mod;
//		cout<<sum<<" "<<dp[m]<<endl;
	}
}
void dfs(int now,int w){
//	cout<<now<<" "<<w<<" ";
	a[now].w=w;
	if(now==n){
		check();
//		cout<<"******"<<endl;
		return;
	}else{
		dfs(now+1,1);
		dfs(now+1,2);
	}
}
long long qpow(long long d,long long m){
	long long sum=1;
	while(m){
		if(m&1){
			sum*=d;
			sum%=mod;
		}
		m>>=1;
		d*=d;
		d%=mod;
	}
	return sum;
}
bool cmp2(node x,node y){
	return x.v>y.v;
}
int main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	cin>>c>>t;
	while(t){
		cin>>n>>m;
		ans=0;
		for(int i=1;i<=n;i++){
			cin>>a[i].v;
		}
		
		if(c>=0&&c<=5){
			dfs(1,1);
			dfs(1,2);
			cout<<ans<<endl;
		}else if((c>=7&&c<=9)||(c>=14&&c<=15)){
			sort(a+1,a+1+n,cmp2);
				long long sum=qpow(2,n);
				if(a[1].v/2.0>a[2].v){
					cout<<sum<<endl;
				}else{
					for(int i=2;i<=n-1;i++){
					if(a[1].v/2.0<a[i].v*1.0){
							int p=-1;
							for(int j=i+1;j<=n;j++){
								if(a[i].v+a[j].v<a[1].v){
									p=j;
								}
							}
							if(p!=-1){
								sum-=pow(2,n-p);
							sum+=mod;
							sum%=mod;
							if(a[i].v+a[i+1].v<a[1].v){
								sum-=pow(2,n-p);
								sum+=mod;
								sum%=mod;
							}
							}
							
					}
					}
				}
				cout<<(sum+mod)%mod<<endl;
		}else if(c==18){
			cout<<qpow(2,n)<<endl;
		}
		t--;
	}
	return 0;
}

#include<bits/stdc++.h> 
#define int long long
using namespace std;
const int N=5005,mod=998244353;
int taskid,T,n,m,a[N],ans;
int c[N][N],er[N],wz;
void init(){ 
//	c[0][0]=c[1][0]=c[1][1]=1;
	er[0]=1;
	er[1]=2;
	for(int i=2;i<N;i++){ 
		er[i]=er[i-1]*2;
		er[i]%=mod;
//		c[i][0]=1;
//		for(int j=1;j<=i;j++){ 
//			c[i][j]=c[i-1][j]+c[i-1][j-1];
//			c[i][j]%=mod; 
//		} 
	} 
} 
void solve(){
	map<int,int> t;
	cin>>n>>m;
	ans=er[n];
	for(int i=1;i<=n;i++){ 
		cin>>a[i];
		t[a[i]]++;
	} 
	stable_sort(a+1,a+n+1);
	for(int i=1;i<=n;i++){
//		if(a[i]!=a[i-1])
//			wz=i-1;
		//i*2£¬i*2-1
		if(t[a[i]*2]>0){
			ans-=((n-t[a[i]*2])*t[a[i]*2])%mod;
		}
		if(t[a[i]*2-1]>0){
			ans-=(n-t[a[i]*2])*t[a[i]*2-1]%mod;
		}
	}
	cout<<ans%mod<<endl;
} 
signed main(){ 
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	init(); 
	cin>>taskid>>T;
	while(T--){ 
		solve();
	} 
	return 0; 
} 

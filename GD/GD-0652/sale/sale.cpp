//#include<bits/stdc++.h>
//using namespace std;
//#define int long long
//const int N=5e4+10;
//const int INF=1e15;
//const int mod=998244353;
////priority_queue<int> p;
////vector<int> s;
//int s,T;
//int n,m,a[N];
//int id;
//vector<int> c[N];
//int st[N];
//int ans=0;
//int x,y; 
//void init(){
//	st[0]=1;
//	for(int i=1;i<=N;i++){
//		st[i]=(st[i-1]*2)%mod;
//	}
//	for(int i=1;i<=N;i++){
//		for(int j=0;j<=i/2;j++){
//			if(j==0){
//				c[i].push_back(1);
//				continue;
//			}
//			c[i].push_back((((c[i][j-1]*(i-j+1)/j)%mod)%mod)%mod);
//		}
//	}
//	
//}
//signed main(){
////	freopen(".in","r",stdin);
////	freopen(".out","w",stdout);
//	cin>>s>>T;
//	init();
//	while(T--){
//		scanf("%lld%lld",&n,&m);
//		if(m>2*n){
//			m=2*n;
//		}
//		for(int i=1;i<=n;i++){
//			scanf("%lld",&a[i]);
//			a[i]*=2;
//		}
//		if(m>=n){
//			m-=n;
//			if(m==0){
//				printf("1\n");
//				continue;
//			}
//			if(m<=n/2){
//				printf("%lld\n",c[n][m]);
//				continue;
//			}else{
//				m=n-m;
//				ans=(c[n][n/2]+c[n][n/2]-c[n][m-1])%mod;
//				if(n%2==0){
//					ans-=(c[n][n/2]-c[n][n/2-1])%mod;
//					ans%=mod;
//				}
//				printf("%lld\n",ans);
//				continue;
//			}
//		}
//		sort(a+1,a+1+n);
//		id=n-m+1;
//		x=1;
//		while(id+x<=n&&a[id+x]==a[id+x-1]){
//			x++;
//		}
//		y=0;
//		while(id-y-1>=1&&a[id-y-1]==a[id-y]){
//			y++;
//		}
//		if(y==0){
//			id--;
//			printf("%lld\n",st[id]%mod);
//		}else{
//			id--;
//			y+=x;
//			ans=st[id]%mod;
//			x=min(x,y-x);
//			ans=(ans*(c[y][x]-c[y][x-1])%mod)%mod;
//		}
//		
//	}
//	return 0;
//}
#include<bits/stdc++.h>
using namespace std;
#define int long long
const int N=5e4+10;
const int INF=0x3f3f3f;
int mod =998244353;
//priority_queue<int> p;
//vector<int> s;
int c,T;
int a[N];
int n,m;
bool c[N];
void dfs(int id){
	if(id==n+1){
		
		return;
	}
}
signed main(){
//	freopen(".in","r",stdin);
//	freopen(".out","w",stdout);
	cin>>c>>T;
	while(T--){
		scanf("%lld%lld",&n,&m);
		for(int i=1;i<=n;i++) scanf("%lld",&a[i]),a[i]*=2;
		sort(a+1,a+1+n);
		dfs(1);
		printf("%lld",ans%mod);
	}
	return 0;
}


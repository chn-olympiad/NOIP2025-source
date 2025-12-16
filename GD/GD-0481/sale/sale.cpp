#include<iostream>
#include<algorithm>
#define int long long
using namespace std;
const int mod=998244353;
int c,n,m,a[5005],w[15],ans,dp[15][25],p[5005];
struct node{
	int x,y,z;
}b[15];
bool cmp(node x,node y){
	if(x.x*y.y!=x.y*y.x) return x.x*y.y>x.y*y.x;
	else{
		if(x.x!=y.x) return x.x>y.x;
		else return x.z<y.z;
	}
}
bool cm(int x1,int y1,int x2,int y2){
	if(x1*y2>x2*y1) return 1;
	else if(x1>x2) return 1;
	else return 0; 
}
void dfs(int id){
	if(id==n+1){
		for(int i=1;i<=n;i++){
			b[i].x=a[i];
			b[i].y=w[i];
			b[i].z=i;
		}
		sort(b+1,b+n+1,cmp);
		int hwh=m,qwq=0;
		for(int i=1;i<=n;i++){
			if(hwh>=b[i].y){
				hwh-=b[i].y;
				qwq+=b[i].x;
			}
		}
		for(int i=1;i<=n;i++){
			dp[0][i]=0;
			dp[i][0]=0;
		}
		for(int i=1;i<=n;i++){
			for(int j=1;j<=m;j++){
				dp[i][j]=dp[i-1][j];
				if(j-b[i].y>=0) dp[i][j]=max(dp[i][j],dp[i-1][j-b[i].y]+b[i].x);
			}
		}
		if(qwq==dp[n][m]){
			ans++;
		}
		return;
	}
	w[id]=1;
	dfs(id+1);
	w[id]=2;
	dfs(id+1);
}
void work(){
	cin>>n>>m;
	for(int i=1;i<=n;i++) cin>>a[i];
	if(c<=5){
		ans=0;
		dfs(1);
		cout<<ans<<endl;
	}
	if((7<=c&&c<=9)||(14<=c&&c<=15)){
		sort(a+1,a+n+1);
		ans=p[n];
		for(int i=2;i<n;i++){
			if(a[i]*2>a[n]){
				int id=lower_bound(a+1,a+n+1,a[n]-a[i])-a-1;
				ans-=p[id];
			}
			/*else{
				int id=upper_bound(a+1,a+n+1,a[n]-a[i])-a;
				if(id!=n) ans-=p[n-id-1];
			}*/
		}
		cout<<(ans%mod+mod)%mod<<endl;
	}
	if(c==16||c==18){
		cout<<p[n]<<endl;
	}
	if(c==17){
		sort(a+1,a+n+1);
		if(a[1]*2>a[2]&&a[1]!=a[2]) cout<<p[n]-1<<endl;
		else cout<<p[n]<<endl;
	}
}
signed main(){
	//freopen("sale8.in","r",stdin);
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	int t;
	cin>>c>>t;
	p[0]=1;
	for(int i=1;i<=5000;i++){
		p[i]=p[i-1]*2;
		p[i]%=mod;
	}
	while(t--) work();
	return 0;
}

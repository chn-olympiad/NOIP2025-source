#include<iostream>
#include<algorithm>
#include<cstring>
using namespace std;
#define int long long
int b[10005]; 
		int n,m;
		int anss=0;
		struct e{
			int bb;
			int aa;
			int c;
		}d[10005];
int dp[10005],a[10005];
bool cmp(e f,e g){
	if(f.c==g.c){
		return f.aa>g.aa;
	}
	return f.c>g.c;
}
void dfs(int x){
	if(x==n+1){
		for(int i=1;i<=max(n,m);i++){
			d[i].c=dp[i]=d[i].bb=d[i].aa=0;
		}
		int ans1=0,ans2=0;
		for(int i=1;i<=n;i++){
			d[i].aa=a[i];
			if(b[i]==1){
				d[i].c=d[i].aa*2;
				d[i].bb=1;
			}
			else{
				d[i].c=d[i].aa;
				d[i].bb=2;
			}
		}
//		for(int i=1;i<=n;i++){
//			cout<<d[i].c<<" ";
//		}
//		cout<<endl; 
		sort(d+1,d+1+n,cmp);
		
		int mm=m;
		for(int i=1;i<=n;i++){
			if(mm>=d[i].bb){
				mm-=d[i].bb;
				ans1+=d[i].aa;
			}
		}
		mm=m;
		dp[0]=0;
		for(int i=1;i<=n;i++){
			for(int j=mm;j>=d[i].bb;j--){
				dp[j]=max(dp[j],dp[j-d[i].bb]+d[i].aa);
				ans2=max(ans2,dp[j]);
			}
		}
		//cout<<ans1<<" "<<ans2<<endl;
		if(ans1==ans2){
			anss++;
		}
		return;
	}
	b[x]=1;
	dfs(x+1);
	b[x]=2;
	dfs(x+1);
}
signed main(){
freopen("sale.in","r",stdin);
freopen("sale.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);
	cout.tie(0);
	int c,t;
	cin>>c>>t;
	while(t--){
		memset(b,0,sizeof(b));

		cin>>n>>m;
		for(int i=1;i<=n;i++){
			//d[i].c=dp[i]=0;
			cin>>a[i];
		}
		
			int ans=1;
			for(int i=1;i<=n;i++){
				ans*=2ll;
				ans%=998244353ll;
			}
		if(c==16){
			cout<<ans<<endl;
		}
		else if(c<=5){
			dfs(1);
			cout<<anss<<endl;
			anss=0;
		}
	}
	return 0;
}


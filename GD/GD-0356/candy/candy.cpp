#include<bits/stdc++.h>
using namespace std;
#define ll long long
#define ld long double
using VI=vector<ll>;
using PI=pair<ll,ll>;
const int maxn=2e6+5,N=1e7+5;
ll n,m,ans=0,w[maxn],v[maxn],cnt=0,dp[N],vis[maxn];
struct node{ll a,b,w,id;}e[maxn],e2[maxn];
bool cmp(node &x,node &y){return x.w<y.w;}
bool cmp2(node &x,node &y){return x.a<y.a;}
int main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);cout.tie(0);
	cin>>n>>m;
	if(m<=1e4){
		memset(dp,-0x3f,sizeof(dp));dp[0]=m;
		for(int i=1;i<=n;i++){
			ll a,b,sum=1;cin>>a>>b;b=a+b;
			w[++cnt]=1;v[cnt]=a;ll c=m/b;
			while(sum<=c){
				w[++cnt]=2*sum;v[cnt]=sum*b;
				c-=sum;sum*=2;
			}
			if(c>0){w[++cnt]=2*c;v[cnt]=c*b;}
		}
		for(int i=1;i<=cnt;i++){
			for(int j=m;j>=w[i];j--)
			dp[j]=max(dp[j],dp[j-w[i]]-v[i]);
		}
		for(int i=m;i>=0;i--)if(dp[i]>=0){cout<<i;break;}		
	}
	else{
		for(int i=1;i<=n;i++){
			cin>>e[i].a>>e[i].b;
			e[i].w=e[i].a+e[i].b;
			e[i].id=i;e2[i]=e[i];
		}sort(e+1,e+n+1,cmp);sort(e2+1,e2+n+1,cmp2);
		ll num=0;
		for(int i=1;i<=n;i++){
			if(e2[i].id==e[1].id)continue;
			if(num+e2[i].a<=e[1].b){
				ans++;vis[e2[i].id]=1;
				m-=e2[i].a;num+=e2[i].a;
			}else break;
		}ll sum=m/e[1].w;ans+=sum*2;m-=e[1].w*sum;
		for(int i=1;i<=n;i++){
			if(vis[e2[i].id])continue;
			if(m>=e2[i].a){ans++;m-=e2[i].a;}
			else break;
		}
		cout<<ans;
	}
	return 0;
}

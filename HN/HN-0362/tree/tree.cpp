#include<bits/stdc++.h>
#define int long long
using namespace std;
const int N=4e3+5;
int T,n,m,dep[N],maxx;
int s[20],dp[20],mex[1<<15];
vector<int>a[N];
bool isleave[N];
void init(){
	memset(isleave,1,sizeof(isleave));
	memset(dep,0,sizeof(dep));
	for(int i=0;i<N;i++) a[i].clear();
	maxx=0;
}
int planA(){
	int maxsiz=0,ans=0;
	for(auto x:a[1]){
		maxsiz=max(maxsiz,(int)a[x].size());
		if(isleave[x]) ans++;
		else ans+=a[x].size()+2;
	}
	return ans+maxsiz+2;
}
void Mex(){
	for(int i=0;i<8192;i++)
		for(int j=0;j<=13;j++)
			if(!(i&(1<<j))){
				mex[i]=j;
				break ;
			}
}
void dfs(int x,int &ans){
	if(x>n){
		memset(dp,0,sizeof(dp));
		int ns=0;
		for(int i=n;i>=1;i--){
			if(isleave[i]) dp[i]=(1<<s[i]);
			else
				for(auto j:a[i]) dp[i]|=dp[j];
			int d=mex[dp[i]];
			ns+=d+!isleave[i];
			if(!isleave[i]) dp[i]|=(1<<d);
		}
		ans=max(ans,ns);
		return ;
	}
	if(!isleave[x]){
		dfs(x+1,ans);
		return ;
	}
	for(int i=0;i<n;i++)
		s[x]=i,dfs(x+1,ans);
}
int planB(){
	int ans=0;
	dfs(1,ans);
	return ans;
}
signed main(){
    //freopen("tree.in","r",stdin);
    //freopen("tree.out","w",stdout);
    Mex();
    cin>>T;
    while(T--){
		init();
		cin>>n>>m;
		for(int i=2;i<=n;i++){
			int x;
			scanf("%lld",&x);
			isleave[x]=0;
			a[x].push_back(i);
			dep[i]=dep[x]+1;
			maxx=max(maxx,dep[i]);
		}
		if(maxx==1) cout<<n+1<<'\n';
		else if(maxx==2) cout<<planA()<<'\n';
		else cout<<planB()<<'\n';
	}
    return 0;
}

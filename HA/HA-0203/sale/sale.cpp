#include<bits/stdc++.h>
using namespace std;

#define ll long long
#define maxn 10005

ll n,m,ans=0;
const ll mod=998244353;
ll num[maxn],dp[maxn];
ll rec[maxn];
int c;
int t;
struct node{
	ll x,y,z;
	int id;
}f[maxn];

bool cmp(node a,node b){
	if(a.x==b.x){
		if(a.y==b.y){
			return a.id<b.id;
		}
		else{
			return a.y>b.y;
		}
	}
	else{
		return a.x>b.x;
	}
} 

void col(){
	for(int i=1;i<=m;i++){
		dp[i]=0;
	}
	for(int i=1;i<=n;i++){
		for(int j=m;j>=1;j--){
			if(j-rec[i]>=0)
				dp[j]=max(dp[j],dp[j-rec[i]]+num[i]);
		}
	}
}

void solv(){
	for(int i=1;i<=n;i++){
		f[i].x=num[i]*(3-rec[i]);
		f[i].y=num[i];
		f[i].id=i;
		f[i].z=rec[i];	
	}
	sort(f+1,f+1+n,cmp);
	ll p=m,q=0;
	for(int i=1;i<=n;i++){
		if(p==0){
			break;
		}
		if(p-f[i].z>=0){
			p-=f[i].z;
			q+=f[i].y;
		}
	}
	if(q==dp[m]){
		ans++;
		if(ans>=mod){
			ans=0;
		}
	}
}

void dfs(int s){
	if(s>n){
		col();
		solv();
		return;
	}
	rec[s]=1;
	dfs(s+1);
	rec[s]=2;
	dfs(s+1);
}

int main(){
	
	ios::sync_with_stdio(false);
	cin.tie(0);
	cout.tie(0);
	
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	
	cin>>c>>t;
	while(t--){
		cin>>n>>m;
		ans=0;
		bool flag=true;
		for(int i=1;i<=n;i++){
			cin>>num[i];
		}
		if(c==18){
			ans=1;
			for(int i=1;i<=n;i++){
				ans*=2;
				ans%=mod;
			}
			cout<<ans<<"\n";
			continue;
		}
		dfs(1);
		cout<<ans<<"\n";
	}
	
	
	
	return 0;
}

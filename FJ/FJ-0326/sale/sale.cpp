#include<bits/stdc++.h>
#define int long long
using namespace std;

const int N=5005,mod=998244353;
int c,t;
int n,m;
int a[N];
struct node{
	int d,p;
	double e;
};
int nsum=-1e8,ans;

bool cmp(node x,node y){
	if(x.e!=y.e) return x.e>y.e;
	else if(a[x.d]!=a[y.d]) return a[x.d]>a[y.d];
	else return x.d<y.d;
}

void dfs(int k,vector<node> s){
	if(k>n){
		int sum=0;
		sort(s.begin(),s.end(),cmp);
		for(int i=0;i<n&&m>0;i++)
			m-=s[i].p,sum+=a[s[i].d];
		if(sum>nsum) ans=0,ans%=mod,nsum=sum;
		if(sum==nsum) ans++,ans%=mod;
		return;
	}
	for(int i=1;i<=2;i++){
		double e=a[k]/i;
		s.push_back({k,i,e});
		dfs(k+1,s);
		s.pop_back();
	}
}

signed main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0),cout.tie(0);
	cin>>c>>t;
	while(t--){
		cin>>n>>m;
		for(int i=1;i<=n;i++) cin>>a[i];
		vector<node> s;
		dfs(1,s);
		cout<<ans<<'\n';
	}
	return 0;
}

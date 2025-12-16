#include<bits/stdc++.h>
#define int long long
using namespace std;
const int N=5010,mod=998244353;

int n,m;
int a[N];
int an[N],ans;
int id[N];

bool cmp(int x,int y){
	if(a[x]*an[y]==a[y]*an[x])return a[x]>a[y];
	return a[x]*an[y]>a[y]*an[x];
}

int check(int x){
	int ls1=0,ls2=0,res=m;
	for(int i=1;i<=n;i++)id[i]=i;
	sort(id+1,id+1+n,cmp);
	for(int i=1;i<=n;i++){
		if(res>=an[id[i]])res-=an[id[i]];
		else if(ls1&&!ls2)ls2=i;
		if(!res){
			if(ls2&&a[id[i]]+a[id[ls1]]<a[id[ls2]])return 0;
			return 1;
		}
		if(an[id[i]]==1)ls1=i;
	}
	if(ls2&&a[id[ls1]]<a[id[ls2]])return 0; 
	return 1;
}

void dfs(int x){
	if(x==n+1){
		ans+=check(x);
		return ;
	}
	an[x]=1;
	dfs(x+1);
	an[x]=2;
	dfs(x+1);
}

signed main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	ios::sync_with_stdio(0); 
	int C,T;
	cin>>C>>T;
	while(T--){
		cin>>n>>m;
		for(int i=1;i<=n;i++)cin>>a[i];
		ans=0;
		dfs(1);
		cout<<ans<<'\n';
	}
	return 0;
}

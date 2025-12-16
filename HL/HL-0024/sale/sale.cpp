#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
const int N=5e3+1;

ll m,ans=0;
struct aaa{
	int id,y,xjb2;
}a[N],s[N];

int t,n,c,f[N][N]={},pri[N],v[N];

bool cmp1(aaa a1,aaa b1){
	if(a1.xjb2==b1.xjb2) return a1.y>b1.y;
	return a1.xjb2>b1.xjb2;
}

ll check(int x){
	ll m1=m,res=0;
	for(int i=1;i<=x;++i){
		s[i]=a[i];
	}
	sort(s+1,s+x+1,cmp1);
	int i=1;
	for(int idt;i<=x&&m1>0;++i){
		idt=s[i].id;
		if(m1>=v[idt]) res+=pri[idt],m1-=v[idt];
	}
	if(f[x][m]==res) ++ans;
}

void dfs(int x,int t){
	v[x]=t;
	for(int i=1;i<=m;++i){
		if(i!=1||t!=2) f[x][i]=max(f[x-1][i],f[x-1][i-t]+pri[x]);
		else f[x][i]=f[x-1][i];
	}
	a[x].xjb2=pri[x]*(3-t);
	if(x==n){
		check(x);
		return;
	}
	dfs(x+1,1);
	dfs(x+1,2);
}

int main(){
	ios::sync_with_stdio(0);
	cin.tie(0);cout.tie(0);
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	cin>>c>>t;
	while(t--){
		ans=0;
		cin>>n>>m;
		for(int i=1;i<=n;++i){
			cin>>pri[i];
			a[i].id=i;
			a[i].y=pri[i];
		}
		dfs(1,1);
		dfs(1,2);
		cout<<ans<<endl;
	}
	return 0;
}
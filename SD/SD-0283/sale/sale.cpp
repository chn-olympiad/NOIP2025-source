#include<bits/stdc++.h>
#define int long long
using namespace std;
const int mod=99244353;
int c,t,n,m,maxn[50005],cha[50005],ans,j[15];
struct node{
	float v;
	int len,k;
}a[114514],ma[114514];
bool cmp(node x,node y){ return x.v>y.v;}
int qu(int mi){
	int res=1,ma=2;
	while(mi){
		if(mi&1) res=ma*res%mod;
		mi>>=1;
		ma=ma*2%mod;
	}
	return res;
}
void dfs(int nu,int x){
	if(x!=n+1){
		j[x]=1;
		dfs(nu,x+1);
		j[x]=2;
		dfs(nu,x+1);
		return;
	}
	int q=1,fr=1,ed=1;
	for(int i=1;i<=m;i++){
		if(a[q].len!=j[q]){
			i--;
			q++;
			continue;
		}
		if(a[q].len==1) fr=q;
		if(a[q].len==2) ed=q;
		q++;
	}
	if(ed<fr){
		ans++;
		return;
	}
	int q1=q;
	while(a[q1].len==1&&q1<=2*n) q1++;
	if(a[fr].v-a[ed].v>=a[ed].v-a[q1].v&&q1!=2*n+1) ans++;
	return; 
}
signed main(){
	//ios::sync_with_stdio(false)
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	cin>>c>>t;
	if((c>=7&&c<=9)||c>=14&&c<=15){
		while(t--){
			cin>>n>>m;
			for(int i=1;i<=n;i++){
				cin>>a[i].v;
				a[i].len=1;
			}
		}
		sort(a+1,a+1+n,cmp);
		return 0;
	}
	while(t--){
		cin>>n>>m;
		for(int i=1;i<=n;i++){
			cin>>a[i].v;
			a[i].len=1;
			a[i].k=i;
		}
	}
	for(int i=1;i<=n;i++){
		a[i+n].v=a[i].v/2;
		a[i+n].len=2;
		a[i+n].k=i;
	}
	sort(a+1,a+1+2*n,cmp);
	dfs(n,1);
	cout<<ans;
	return 0;
}


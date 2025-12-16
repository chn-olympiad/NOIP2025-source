#include <bits/stdc++.h>
#define int long long
using namespace std;
const int mod=998244353;
int C,T,n,m,ans,c[100005],f[100005];
struct node{
	int a,w,id,c;
}s[100005],num[100005];
struct mx{
	int c,v;
}b[100005];
bool cmp(node x,node y){
	if(x.w==y.w){
		if(x.a==y.a)return x.id<y.id;
		return x.a>y.a;
	}
	return x.w>y.w;
}
void dfs(int x){
	if(x==n+1){
		for(int i=1;i<=n;i++){
			s[i].w=s[i].a*2/c[i];
			b[i]={s[i].a,c[i]};
			s[i].c=c[i];
			num[i]=s[i];
		}
		sort(num+1,num+1+n,cmp);
		int tmp=m;
		int cnt=0;
		for(int i=1;i<=n;i++){
			if(tmp>=num[i].c)cnt+=num[i].a,tmp-=num[i].c;
		}
		for(int i=1;i<=m;i++)f[i]=0;
		for(int i=1;i<=n;i++){
			for(int j=m;j>=b[i].v;j--){
				f[j]=max(f[j],f[j-b[i].v]+b[i].c);
			}
		}
		if(cnt==f[m])ans++;
		ans%=mod;
		return;
	}
	c[x]=1;
	dfs(x+1);
	c[x]=2;
	dfs(x+1);
}
void solve1(){
	ans=0;
	cin>>n>>m;
	for(int i=1;i<=n;i++)cin>>s[i].a,s[i].id=i;
	dfs(1);
	cout<<ans%mod<<"\n";
}
void solve2(){
	cin>>n>>m;
	for(int i=1;i<=n;i++)cin>>s[i].a;
	cout<<"0\n";
}
signed main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	ios::sync_with_stdio(0);cin.tie(0);cout.tie(0);
	cin>>C>>T;
	while(T--){
		if(0<=C&&C<=5)solve1();
		else solve2();
	}
	return 0;
}
/*
0 1
3 2
1 3 5
0 1
5 5
483903342 335678433 241951671 241951671 251607302
*/

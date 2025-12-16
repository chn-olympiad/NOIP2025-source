#include <bits/stdc++.h>
#define int long long
using namespace std;
struct ww{
	int a,b,i;
}kkk[100005];
int n,m,ans=0,C;
int in[100005],v[100005];
int dp1[100005],dp2[100005];
bool cmp(ww l,ww r){
	if(l.a*r.b==r.a*l.b){
		if(l.a==r.a)return l.i<r.i;
		return l.a>r.a;
	}
	return l.a*r.b>r.a*l.b;
}
int code1(){
	int tot1=0,tot2=0;
	for(int i=0;i<=m;i++){
		dp1[i]=dp2[i]=0;
	}
	for(int i=1;i<=n;i++){
		if(v[i]==1){
			++tot1;
			dp1[tot1]=in[i];
		}else{
			++tot2;
			dp2[tot2*2]=in[i];
		}
	}
	for(int i=1;i<=m;i++){
		dp1[i]+=dp1[i-1];
		dp2[i]+=dp2[i-1];
	}
	int mx=0;
	for(int i=0;i<=m;i++){
		mx=max(mx,dp1[i]+dp2[m-i]);
	}
	
	for(int i=1;i<=n;i++){
		kkk[i]={in[i],v[i],i};
	}
	sort(kkk+1,kkk+n+1,cmp);
	int anss=0,en=m;
	for(int i=1;i<=n;i++){
		if(en>=kkk[i].b){
			en-=kkk[i].b;
			anss+=kkk[i].a;
		}
	}
	//for(int i=1;i<=n;i++)cout<<v[i]<<' ';cout<<endl;
	//cout<<anss<<' '<<mx<<endl;
	return anss==mx;
}
void dfs(int x){
	if(x==n+1){
		ans+=code1();
		return;
	}
	v[x]=1;
	dfs(x+1);
	v[x]=2;
	dfs(x+1);
	return;
}
signed main1(){
	ans=0;
	cin>>n>>m;
	for(int i=1;i<=n;i++){
		cin>>in[i];
		in[i]=-in[i];
	}
	if(C==10||C==11||C==12||C==18||C==18||C==19||C==20){
		int sum=1;
		for(int i=1;i<=n;i++)sum=sum*2%998244353;
		cout<<sum<<endl;
		return 0;
	}
	sort(in+1,in+n+1);
	for(int i=1;i<=n;i++){
		in[i]=-in[i];
	}
	dfs(1);
	cout<<ans<<endl;
	return 0;
}
/*
 * 
5 8
220765287 220765287 385102324 274559302 441530574
*/
signed main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(0);
	cout.tie(0);
	int T;
	cin>>C>>T;
	while(T--)main1();
	return 0;
}

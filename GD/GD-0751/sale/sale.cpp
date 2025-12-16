#include<bits/stdc++.h>
#define int long long
using namespace std;
inline int read(){
	int fg=1,x=0;char ch=getchar();
	while(ch>'9'||ch<'0'){
		if(ch=='-') fg=-fg;
		ch=getchar();
	}
	while(ch>='0'&&ch<='9'){
		x=x*10+ch-'0';
		ch=getchar();
	}
	return x*fg;
}
const int M=998244353;
int c,t,n,m,a[50001],h[50001],ans,cnt;
pair<double,pair<int,int> > k[50001];
bool cmp(pair<double,pair<int,int> > x,pair<double,pair<int,int> > y){
	if(x.first==y.first){
		if(x.second.second==y.second.second) return x.second.first<y.second.first;
		else return x.second.second>y.second.second;
	}
	else return x.first>y.first;
}
int g(){
	for(int i=1;i<=n;i++) k[i].first=a[i]*1.0/h[i],k[i].second.first=i,k[i].second.second=a[i];
	sort(k+1,k+1+n,cmp);
	int sum=0,tmp=m;
	for(int i=1;i<=n;i++){
		if(tmp>=h[k[i].second.first]) sum+=k[i].second.second,tmp-=h[k[i].second.first];
	}
	return sum;
}
void f(int s,int x,int y){
	if(x>n){
		cnt=max(cnt,y);
		return ;
	}
	f(s,x+1,y);
	if(s>=h[x]) f(s-h[x],x+1,y+a[x]);
}
void dfs(int x){
	if(x>n){
		cnt=0;
		f(m,1,0);
		if(cnt==g()) ans=(ans+1)%M;
		return ;
	}
	for(int i=1;i<=2;i++){
		h[x]=i;
		dfs(x+1);
	}
}
signed main()
{
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	c=read();t=read();
	while(t--){
		ans=0;
		n=read();m=read();
		for(int i=1;i<=n;i++) a[i]=read();
		dfs(1);
		printf("%lld\n",ans);
	}
	return 0;
}

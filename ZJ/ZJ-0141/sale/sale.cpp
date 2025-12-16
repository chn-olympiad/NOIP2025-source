#include<bits/stdc++.h>
using namespace std;
#define int long long
#define rg register
inline int read(){
	int x=0,f=1;
	char c=getchar();
	while(c<'0'||c>'9'){if(c=='-')f=-1;c=getchar();}
	while(c>='0'&&c<='9')x=x*10+c-'0',c=getchar();
	return x*f;
}
inline void write(int x){
	if(x<0){putchar('-');x=-x;}
	if(x>9)write(x/10);
	putchar(x%10+'0');
}
const int mod=998244353;
const int N=5010;
inline int qpow(int a,int x){
	int ans=1;
	while(x){
		if(x&1){
			ans=(ans*a)%mod;
			x--;
		}
		a=(a*a)%mod;
		x/=2;
	}
	return ans;
}
int c,t;
int n,m;
int a[N];
int ans;
struct node{
	int x,f;
	bool operator < (const node &dd)const{
		return x*dd.f>dd.x*f;
	}
};
void check(string s){
	vector<node>v;
	s=" "+s;
	for(rg int i=1;i<=n;i++){
		if(s[i]=='1')v.push_back({a[i],1});
		else v.push_back({a[i],2});
	}
	sort(v.begin(),v.end());
	int k=m;
	int sum=0,ma=0;
	for(rg int i=1;i<=n;i++){
		if(k>v[i].f){
			k-=v[i].f;
			if(k==0){
				if(v[i].x+sum<ma)ans++;
				return ;
			}
			if(k==1)sum+=v[i].x;
		}
		if(k==1&&v[i].f==2){
			ma=max(ma,v[i].x);
		}
	}
	if(sum<ma)ans++;
}
void dfs(int k,string s){
	if(k==n+1){
		check(s);
		return ;
	}
	dfs(k+1,s+"1");
	dfs(k+1,s+"2");
}
signed main(){
	freopen("sale.in","r",stdin);freopen("sale.out","w",stdout);
	c=read(),t=read();
	while(t--){
		n=read(),m=read();
		for(rg int i=1;i<=n;i++)a[i]=read();
		ans=0;
		dfs(1,"");
		write(n-ans);
		puts("");
	}
}

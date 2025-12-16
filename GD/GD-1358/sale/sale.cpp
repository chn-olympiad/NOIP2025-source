#include<bits/stdc++.h>
#define int long long
#define mod 998244353

using namespace std;

const int N=5e3+10;

int n,a[N],m,f[N<<1],sum,c[N];
struct node{
	int x,y;
}b[N];
inline int qz(int x,int y){
	int l=1,r=1;
	for(int i=1;i<=y;i++){
		l*=(x-i+1);
		r*=i;
		int k=__gcd(l,r);
		l/=k;
		r/=k;
	}
	return l;
}
inline int q_pow(int x){
	if(x==0)return 1;
	if(x==1)return 2;
	int l=q_pow(x/2);
	if(x%2==0)
		return l*l%mod;
	else
		return l*l*2%mod;
}

inline bool cmp(node l,node r){
	if(l.x*r.y!=l.y*r.x)return l.x*r.y>l.y*r.x;
	return l.x>r.x;
}
inline bool check(){
	for(int i=1;i<=n;i++)
		b[i].x=a[i],b[i].y=c[i];
	for(int i=1;i<=m;i++)f[i]=0;
	int ans1=0,ans2=0,mm=m;
	sort(b+1,b+n+1,cmp);
	for(int i=1;i<=n;i++)
		if(mm>=b[i].y){
			mm-=b[i].y;
			ans1+=b[i].x;
		}
	for(int j=1;j<=n;j++)
	for(int i=m;i>=b[j].y;i--){
		f[i]=max(f[i],f[i-b[j].y]+b[j].x);
		ans2=max(ans2,f[i]);
	}

	if(ans1==ans2)return 1;
	return 0;
}
inline void dfs(int i){
	if(i>n){
		if(check())
			sum++,sum%=mod;
		return;
	}
	c[i]=1;
	dfs(i+1);
	c[i]=2;
	dfs(i+1);
}
inline void solve(){
	cin>>n>>m;
	sum=0;
	int pd=1;
	for(int i=1;i<=n;i++){
		cin>>a[i];
		if(i!=1&&a[i]!=a[i-1])pd=0;
	}
	if(pd){
		sum=1;
		for(int i=1;i<=n;i++){
			sum*=2;
			sum%=mod;
		}
		cout<<(sum)%mod;
		return;
	}
	
	if(m==2){
		int l=1;
		sort(a+1,a+n+1);
		for(int i=1;i<n;i++){
			if(a[i]*2<=a[n]){
				if(i==1)l++;
				else l+=q_pow(i-1);
			}
		}
		sum+=l;
		sum%=mod;
		sum+=q_pow(n-1);
		sum%=mod;
		int stk=0;
		for(int i=1;i<n;i++)
			if(a[i]*2>a[n]){
				if(n-i-1>0)stk=i;
			}
		if(stk!=0)
		sum+=q_pow(stk-1);
		
		cout<<sum;
		return;
	}
	
}

signed main(){
	ios::sync_with_stdio(false);
	cin.tie(),cout.tie();

	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	int T,c;
	cin>>c>>T;
	while(T--){
		solve();
		cout<<'\n';
	}
	
	return 0;
}

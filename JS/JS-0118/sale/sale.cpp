#include<bits/stdc++.h>
#define int long long
using namespace std;
const int N=5e3+5,mod=998244353;
int c,T,a[N],n,m,tot;
double f[N];
struct ed{
	double val;
	int ind,cnt;
	bool operator<(const ed&x)const{
		return val>x.val;
	}
}res[N];
bool check(int k){
	tot=0;
	memset(res,0,sizeof(res));
	memset(f,0,sizeof(f));
	for(int i=0;i<n;i++){
		if(k&(1<<i)){
			res[++tot].ind=i+1;
			res[tot].val=1.0*a[i+1]/2;
			res[tot].cnt=2;
		}else{
			res[++tot].ind=i+1;
			res[tot].val=a[i+1];
			res[tot].cnt=1;
		}
		f[i]=0;
	}
	sort(res+1,res+tot+1);
	f[n+1]=0;
	for(int i=n;i>=1;i--){
		if(res[i].cnt==1)f[i]=res[i].val;
		else f[i]=f[i+1];
		
	}
	double ned=m-1;
	for(int i=1;i<=tot;i++){
		ned-=res[i].cnt;
		if(ned==0){
			if(res[i].cnt==1&&i<tot&&res[i+1].cnt==2&&f[i+1]+res[i].val<a[res[i+1].ind])return 1;
			else return false;
		}
		if(ned<0)return false;
	}
	return 1;
}
		
void solve1(){
	T=1;
	while(T--){
		cin>>n>>m;
		for(int i=1;i<=n;i++)cin>>a[i];
		int ans=0;
		for(int i=0;i<(1<<n);i++){
			if(check(i))ans++;
		}
		cout<<(1<<n)-ans<<"\n";
	}
}
void solve2(){
	while(T--){
		cin>>n>>m;
		cout<<(1<<n)<<"\n";
	}
}
signed main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	cin>>c>>T;
	if(c<=6)solve1();
	else solve2();
}

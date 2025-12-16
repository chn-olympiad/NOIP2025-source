//
#include<bits/stdc++.h>
#define int long long
#define rep(i,a,b) for(int i=a;i<=b;i++)
#define rop(i,a,b) for(int i=a;i<b;i++)
#define per(i,a,b) for(int i=a;i>=b;i--)
#define por(i,a,b) for(int i=a;i>b;i--)
#define endl '\n'
#define pii pair<int,int>
#define fi first
#define se second
typedef long long ll;
typedef unsigned long long ull;
typedef double lf;
typedef long double ld;
using namespace std;
int c,t,n,m,a[5005],pw[5005];
struct solve1{
	int b[5005],c[5005],e[5005],ans,tot1,tot2,tot3,res,res1,res2,k;
	struct node{
		int v,w;
		bool operator<(node x)const{
			return((v*x.w==x.v*w)?(v>x.v):(v*x.w>x.v*w)); 
		}
	}d[15];
	int calc1(){
		memset(e,0,sizeof(e));
		res1=b[1];
		res=m-1;
		rep(i,1,tot2)
			e[i]=c[i];
		tot3=tot2;
		for(int i=2;i<tot1;i+=2)
			e[++tot3]=b[i]+b[i+1];
		sort(e+1,e+tot3+1);
		reverse(e+1,e+tot3+1);
		rep(i,1,tot3)
			if(res>=2){
				res1+=e[i];
				res-=2;
			}
		return res1;
	}
	int calc2(){
		memset(e,0,sizeof(e));
		res1=0;
		res=m;
		rep(i,1,tot2)
			e[i]=c[i];
		tot3=tot2;
		for(int i=1;i<tot1;i+=2)
			e[++tot3]=b[i]+b[i+1];
		sort(e+1,e+tot3+1);
		reverse(e+1,e+tot3+1);
		rep(i,1,tot3)
			if(res>=2){
				res1+=e[i];
				res-=2;
			}
		return res1;
	}
	void solve(){
		ans=0;
		memset(b,0,sizeof(b));
		memset(c,0,sizeof(c));
		memset(d,0,sizeof(d));
		rop(i,0,1<<n){
			tot1=tot2=0;
			rep(j,1,n){
				if((i>>j-1)&1){
					b[++tot1]=a[j];
					d[j]={a[j],1};
				}
				else{
					c[++tot2]=a[j];
					d[j]={a[j],2};
				}
			}
			reverse(b+1,b+tot1+1);
			reverse(c+1,c+tot2+1);
			sort(d+1,d+n+1);
			if(!tot1)
				res1=calc2(); 
			else
				res1=max(calc1(),calc2());
			res=m;
			res2=0;
			rep(j,1,n)
				if(res>=d[j].w){
					res2+=d[j].v;
					res-=d[j].w;
				}
			if(res1==res2)
				ans++;
		}
		cout<<ans<<endl;
	}
}sub1;
struct solve2{
	void solve(){
		int ans=pw[n],pos=0;
		reverse(a+1,a+n+1);
		rep(i,2,n){
			if(a[i]*2>a[1]){
				(ans+=998244352)%=998244353;
				rep(j,i+1,n)
					if(a[i]+a[j]<a[1])
						(ans+=(998244353-pw[n-j]))%=998244353;
			}
		}
		cout<<(ans%998244353+998244353)%998244353<<endl;
	}
}sub2;
//struct solve3{
//	void solve(){
//		
//	}
//}sub3;
struct solve4{
	void solve(){
		cout<<pw[n]<<endl;
	}
}sub4;
struct solve5{
	void solve(){
		if(a[1]*2>a[2]&&a[1]<a[2])
			cout<<(pw[n]+998244352)%998244353<<endl;
		else
			cout<<pw[n]<<endl;
	}
}sub5;
void solve(){
	cin>>n>>m;
	rep(i,1,n)
		cin>>a[i];
	sort(a+1,a+n+1);
	if(c<=5){
		sub1.solve();
		return;
	}
	if((c>=7&&c<=9)||(c>=14&&c<=15)){
		sub2.solve();
		return;
	}
//	if((c>=10&&c<=12)||(c>=19&&c<=20)){
//		sub3.solve();
//		return;
//	}
	if(c==16||c==18){
		sub4.solve();
		return;
	}
	if(c==17){
		sub5.solve();
		return;
	}
}
signed main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	ios::sync_with_stdio(0);cin.tie(0);cout.tie(0);
	cin>>c>>t;
	pw[0]=1;
	rep(i,1,5000)
		pw[i]=pw[i-1]*2%998244353;
	while(t--)
		solve();
	return 0;
}
/*

*/


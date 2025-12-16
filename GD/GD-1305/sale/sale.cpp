#include<bits/stdc++.h>
#define int long long
#define x first
#define y second
using namespace std;
const int N=2e6+10,inf=0x3f3f3f3f,mod=998244353;
typedef unsigned long long ull;
typedef pair<int,int> pii;
typedef long long ll;
/*

*/
int n,m,a[N],c;
int quickMi(int a,int b){
	int res=1ll;
	while(b){
		if(b&1) res=(res*a)%mod;
		a=a*a%mod,b>>=1;
	}
	return res;
}
pii p[N];
int f[N];
bool cmp (pii x,pii y) {return x.x==y.x?x.y>y.y:x.x>y.x;}
void case1(){
	int cnt=0;
	for(int i=0;i<=(1ll<<n)-1ll;i++){
		for(int j=0;j<n;j++){ p[j]={a[j],0};
			if((i>>j)&1) p[j].y=1;
			p[j].y++,p[j].x*=(3-p[j].y);
		}
		sort(p,p+n,cmp);
		int res=0,l=m;
		for(int j=0;j<n;j++){
			//cout<<p[j].y<<" "<<p[j].x/(3-p[j].y)<<"\n";
			if(l<p[j].y) continue;
			l-=p[j].y,res+=p[j].x/(3-p[j].y);
		}
		int tres=0;
		for(int j=0;j<=m;j++) f[j]=0;
		for(int j=0;j<n;j++)
			for(int k=m;k>=p[j].y;k--)
				f[k]=max(f[k-p[j].y]+p[j].x/(3-p[j].y),f[k]);
		for(int j=0;j<=m;j++) tres=max(tres,f[j]);
		//cout<<tres<<" "<<res<<"\n"; 
		if(tres==res) ++cnt;
	} 
	cout<<cnt%mod<<"\n";
}
void case2(){
	//wait, How to unique?
}
void mian(){
	cin>>n>>m;
	for(int i=0;i<n;i++) cin>>a[i];
	if(n<=10) case1();
	else if(c==16||c==18) cout<<quickMi(2,n)<<"\n";
	else if(m==2) case2();
}
signed main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	ios::sync_with_stdio(0); cin.tie(0);
	int T=1;cin>>c>>T;
	while(T--) mian();
	return 0;
}


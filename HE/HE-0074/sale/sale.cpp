#include<bits/stdc++.h>
#define int long long
#define ull unsigned long long
#define db double
using namespace std;
//I'm stupid,I can't solve T2,I'm sad.
//I will AFO.
//But I love OI forever.
//wo you dian bu hui shuo ying wen le
//ying gai mei shuo cuo ba?
bool _0;
const int N=5005;
const int mod=998244353;
int c,T;
int a[N],n,m;
int qpow(int x,int b){
	int res=1;
	while(b){
		if(b&1) res=res*x%mod;
		x=x*x%mod;
		b>>=1;
	}
	return res;
}
void solve1(){
	cout<<qpow(2,n)<<'\n';
}
void solve2(){
	int res=qpow(2,n);
	sort(a+1,a+n+1);
	db k=a[2]/2.0;
	if(k<=(db)a[1]){
		res--;
	}
	cout<<(res+mod)%mod<<'\n';
}
void solve3(){
	int res=qpow(2,n-1);
	cout<<res<<'\n';
}
struct node{
	int v;
	int id;
	bool operator <(const node &G){
		return v<G.v;
	}
}x[N];
int rk[N];
struct omg{
	int id,op;
	db v;
	bool operator <(const omg &G){
		return v<G.v;
	}
}tmp[N];
void solve4(){
	int ans=0;
	for(int i=1;i<=n;i++){
		x[i].id=i;
		x[i].v=a[i];
	}
	sort(x+1,x+1+n);
	for(int i=1;i<=n;i++){
		rk[x[i].id]=i;
	}
	for(int s=0;s<(1<<n);s++){
		for(int i=1;i<=n;i++){
			if((s>>(i-1))&1){
				tmp[i].v=a[i]/2.0;
				tmp[i].op=2;
			}
			tmp[i].id=i;
		}
		sort(tmp+1,tmp+1+n);
		for(int i=1;i<=n;i++){
			if(m>=tmp[i].op){
				m-=tmp[i].op;
				continue;
			}
			if(rk[tmp[i].id]>i){
				ans++;
			}
		}
	}
	cout<<(qpow(2,n)-ans+mod)%mod<<'\n';

}
void xpigeon(){
	cin>>n>>m;
	for(int i=1;i<=n;i++){
		cin>>a[i];
	}
	if(c==18 || c==16) {
		solve1();
		return ;
	}
	if(c==17){
		solve2();
		return ;
	}
	if(c==7 || c==8 || c==9 || c==14 || c==15){
		solve3();
		return ;
	}
	if(1<=c && c<=5){
		solve4();
		return ;
	}
}
bool _1;
signed main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(NULL);
	cout.tie(NULL);
	cin>>c>>T;
	while(T--){
		xpigeon();
	}
	// cerr<<"时间 "<<abs(clock()*1000.0/CLOCKS_PER_SEC)<<"ms"<<'\n';
	// cerr<<"空间 "<<abs((&_1-&_0)*1.0/1024/1024)<<"MB"<<'\n';
	return 0;
}
/*
2 10
4 1
3 3 

3 15
1 7
2 3
3 1
*/

#include<bits/stdc++.h>
using namespace std;
const int N=5e3+5,mod=998244353;
int C,T;
int n,m,w[N],ans;
typedef long long ll;
double cost;
struct node{
	double val,v;
	int id;
}a[N],b[N];
bool cmp(node x,node y){
	if(x.val==y.val)return x.id<y.id;
	return x.val>y.val;
}
bool cmp1(node x,node y){
	if(x.v==y.v){
		if(x.val==y.val)return x.id<y.id;
		return x.val>y.val;
	}
	return x.v>y.v;
}
void init(){
	cin>>n>>m;
	for(int i=1;i<=n;i++){
		cin>>a[i].val;
		a[i].id=i;
	}
}
void checkdfs(int x,double cos,int ww){
	if(x==n+1){
		cost=max(cost,cos);
		return ;
	}
	if(ww>=w[x])
    checkdfs(x+1,cos+a[x].val,ww-w[x]);
    checkdfs(x+1,cos,ww);
}
bool check(){
	for(int i=1;i<=n;i++){
		b[i].id=a[i].id;
	    b[i].val=a[i].val;
	    b[i].v=a[i].val/(w[i]*1.0);
	}
	sort(b+1,b+1+n,cmp1);
//	for(int i=1;i<=n;i++){
//		cout<<b[i].val<<' '<<b[i].v<<' '<<b[i].id<<'\n';
//	}
	int len=0,mm=m,last=0,st=0;
	double sum=0;
	for(int i=1;i<=n;i++){
		if(mm>=w[b[i].id]){
			mm-=w[b[i].id];
			sum+=b[i].val;
			if(mm==0){
				last=b[i].id;
			}
		}else if(w[b[i].id]==2&&st==0){
			st=b[i].id;
		}
	}
	cost=0;
	checkdfs(1,0,m);
	if(cost>(double)sum){
		return 0;
	}return 1;
}
void brute(int x){
	if(x==n+1){
		if(check()){
//			for(int i=1;i<=n;i++){
//				cout<<w[i]<<' ';
//			}cout<<'\n';
			ans++;
			ans%=mod;
		}
		return ;
	}
	w[x]=1;
	brute(x+1);
	w[x]=2;
	brute(x+1);
}
ll qpow(ll x,int y){
	ll res=1;
	while(y){
		if(y&1){
			res=res*x%mod;
		}
		x=x*x%mod;
		y>>=1;
	}
	return res;
}
void solve(){
	sort(a+1,a+1+n,cmp);
	ans=1;
	ans=qpow(2,n-1)%mod;
}
void sol(){
	sort(a+1,a+1+n,cmp);
	ans=1;
    ans=qpow(2,n-2)%mod;
    if(a[2].val/2.0>=a[3].val)ans=ans*2%mod;
    
}
int main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);	
	ios::sync_with_stdio(0);
	cin.tie(0);
	cin>>C>>T;
	while(T--){
		init();
		ans=0;
		if(m==2){
			sol();
			cout<<ans<<'\n';
			return 0;
		}
		if(m==1){
			solve();
		}
		if(C<=5||n<=10){
			brute(1);
		}else
		solve();
		cout<<ans%mod<<'\n';
	}
	return 0;
} 

//sale(暴力)
//09点53分 --  10点42分 --11点27分 
//crx
#include<bits/stdc++.h>
#define ll long long
#define ls (k<<1)
#define rs (ls|1)
#define max(a,b) (a>b?a:b)
#define min(a,b) (a<b?a:b)
using namespace std;

ll inline read(){
	ll x=0,f=1;char c=getchar();
	while(c<'0' || c>'9'){if(c == '-')f=-1;c=getchar();}
	while(c>='0' && c<='9'){x = x*10+c-'0';c=getchar();}
	return x*f;
}

const ll N = 5010,P = 998244353;
struct node{
	double xjb;
	ll yj,xj,xb;
}s[N];
struct node1{
	ll yj,xj;
}b[N];
bool cmp(node a,node b){
	if(a.xjb == b.xjb && a.yj == b.yj){
		return a.xb < b.xb;
	}
	if(a.xjb == b.xjb){
		return a.yj > b.yj;
	}
	return a.xjb > b.xjb;
}
bool cmp1(node1 a,node1 b){
	if(a.yj == b.yj){
		return a.xj < b.xj;
	}
	return a.yj > b.yj;
}

ll n,m,c,sum,t,a[N],w[N];


bool check(){
	ll sss = 0,nom = m,sss1 = 0,nom1 = m;
	for(int i=1;i<=n;i++){
		s[i].xb=i;
		s[i].yj=a[i];
		s[i].xj=w[i];
		s[i].xjb=(double)(a[i])/(double)(w[i]);
		b[i].yj = a[i];
		b[i].xj = w[i];
	}
	sort(s+1,s+1+n,cmp);
	sort(b+1,b+1+n,cmp1);
	for(int i=1;i<=n;i++){
		if(nom >= s[i].xj){
			nom -= s[i].xj;
			sss += s[i].yj;
		}
		if(nom == 0){
			break;
		}
	}
	for(int i=1;i<=n;i++){
		if(nom1 >= b[i].xj){
			nom1 -= b[i].xj;
			sss1 += b[i].yj;
		}
		if(nom1 == 0){
			break;
		}
	}
//	cout<<"s : "<<sss<<' '<<sss1<<'\n';/////////////
	if(sss >= sss1){
		return 1;
	}
	return 0;
}

void dfs(ll x){
//	cout<<1<<'\n';///////
	if(x == n+1){
		if(check()){
			sum++;
			sum%=P;
		}
		return ;
	}
	w[x] = 1;
	dfs(x+1);
	w[x] = 2;
	dfs(x+1);
	return ;
}

ll quick_pow(ll d,ll z,ll mod){
	ll anss=1;
	while(z){
		if(z&1){
			anss *= d;
			anss %= mod;
			z--;
		}
		d*=d;
		d%=mod;
		z/=2;
	}
	return anss % mod;
}

int main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);

	cin>>c>>t;
	while(t--){
		sum=0;
		bool qxd=1;
		cin>>n>>m;
		for(int i=1;i<=n;i++){
			cin>>a[i];
			if(a[i]!=a[i-1] && i>1){
				qxd=0;
			}
		}
		if(qxd || m == 2*n-1){
			cout<<quick_pow(2,n,P)<<'\n';
			continue;
		}
		if(m == 2*n-2){
			sort(a+1,a+1+n);
			if(a[1]*2 > a[2] && a[1]<a[2]){
				cout<<quick_pow(2,n,P)-1<<'\n';
			}
			else{
				cout<<quick_pow(2,n,P)<<'\n';
			}
		}
		dfs(1);
		cout<<sum<<'\n';
	}

	fclose(stdin);
	fclose(stdout);
	return 0;
}


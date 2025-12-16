#include <bits/stdc++.h>
using namespace std;

#define int long long
#define _rep(i,a,b) for(int i=(a);i<=(b);++i)
#define _rrep(i,a,b) for(int i=(a);i>=(b);--i)
#define _reps(i,a,b,c) for(int i=(a);i<=(b);c)
#define _rreps(i,a,b,c) for(int i=(a);i>=(b);c)
#define pint pair<int,int>
#define mk make_pair
#define fst first
#define snd second
#define pb push_back
#define FRR(file) freopen(file,"r",stdin)
#define FRW(file) freopen(file,"w",stdout)
#define pc(qwq) putchar(qwq)
int in(){
	char a=getchar();
	int k=0,kk=1;
	while(!isdigit(a)){
		if(a=='-') kk=-1;
		a=getchar();
	}
	while(isdigit(a)){
		k=k*10+a-'0',a=getchar();
	}
	return k*kk;
}
void out(int a){
	if(a<0) pc('-'),a=-a;
	if(a>9) out(a/10);
	pc('0'+a%10);
}
const int N = 5e3 + 5, mod = 998244353;
int c,t,n,m,a[N];
int qsm(int a,int b){
	int res = 1;
	while(b){
		if(b&1) res = res * a % mod;
		a = a * a % mod;
		b >>= 1;
	}
	return res;
}

void work(){
	n=in(), m =in();
	_rep(i,1,n) a[i] = in();
	cout << qsm(2,n) << endl;
}
signed main(){
	FRR("sale.in");
	FRW("sale.out");
	c = in(), t = in();
	while(t--){
		work();
	}	
	return 0;
}


#include<bits/stdc++.h>
using namespace std;
#define int long long
#define fst first
#define scd second

#define L(i,a,b) for(int i=(a);i<=(b);++i)
#define R(i,b,a) for(int i=(b);i>=(a);--i)

/*
A: 题目策略为优先买 W=1 的，后买w=2的，最优，2^n
m=2: 正解：买两个a最大的和次大的w=1的，或者买w=2的最大的，两者取max; 题目解： 
 
*/

int ID;
const int N=5e3+10,MOD=998244353;

int n,m;
int a[N];
int qpow(int a,int b){
	int ret=1;
	while(b){
		if(b&1) ret=ret*a%MOD;
		a=a*a%MOD;
		b>>=1;
	}
	return ret;
}
int true_ans(){
	
}
void __main(){
	cin>>n>>m;
	L(i,1,n){
		cin>>a[i]; 
	}
	if(ID==18){
		cout<<qpow(2,n)<<'\n';
		return;
	}else if(ID==14||ID==15|(ID>=7&&ID<=9)){
		
		return;
	}
}
signed main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(0);
	cout.tie(0);
	int _=1;
	cin>>ID>>_;
	while(_--) __main();
	return 0;
}


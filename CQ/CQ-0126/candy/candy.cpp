#include<bits/stdc++.h>
//#include<ext/pb_ds/assoc_container.hpp>
//#include<ext/pb_ds/hash_policy.hpp>
#define ll long long
#define rep(i, j, k) for(int i=j;i<=(k);++i)
#define rep1(i, j, k) for(int i=k;i>=(j);--i)
#define pii pair<int, int>
#define ft first
#define sd second
#define pb push_back

using namespace std;
//using namespace pb_ds;

int read(){
	int s=0, h=1;
	char x=getchar();
	while(!isdigit(x)){
		if(x=='-') h=-1;
		x=getchar();
	}
	while(isdigit(x)){
		s=(s<<1)+(s<<3)+x-'0';
		x=getchar();
	}
	return s*h;
} 

void write(int x){
	if(x<0) putchar('-'), x=-x;
	if(x>9) write(x/10);
	putchar(x%10+'0');
}

const int N=1e5+5;
int n, m;
int x[N], y[N];

void solve(){
	
	n=read(), m=read();
	
	int mi=2000000000;
	rep(i, 1, n){
		x[i]=read(), y[i]=read();
		if(mi>x[i]+y[i]) mi=x[i]+y[i];
	}
	
	sort(x+1, x+n+1);
	
	int s=m/mi*2, k=m%mi;
	
	int ans=s;
	
	rep(i, 1, n){
		if(x[i]<=k) ++s, k-=x[i];
		else{
			s-=2, k+=mi;
			if(x[i]<=k) ++s, k-=x[i];
			else break;
		}
		ans=max(ans, s);
	}
	
	cout<<ans<<endl;
	
}

int main(){
	
	freopen("candy.in", "r", stdin);
	freopen("candy.out", "w", stdout);
	
	int T=1;
//	T=read();
	while(T--) solve();
	
}
/*

这个人很菜，什么都没有留下 | AFOed 

好像做了8分钟吗？
当时还挺波澜不惊的/ts 

*/

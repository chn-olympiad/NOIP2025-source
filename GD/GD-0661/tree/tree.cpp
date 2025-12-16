#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
typedef unsigned long long ull;
template<typename T>
void cin__(T &n){
	T s=0,f=1;
	char ch=getchar();
	while(ch<'0'||ch>'9'){
		if(ch=='-') f=-1;
		ch=getchar();
	}
	while(ch>='0'&&ch<='9'){
		s=(s<<1)+(s<<3)+(ch^48);
		ch=getchar();
	}
	n=s*f;
}
template<typename T>
void cout__(T n){
	if(n<0){
		putchar('-');n=-n;
	}
	if(n>9) cout__(n/10);
	putchar(n%10^48);
}

const int MAXN=2e5+5;
const ll inf=1e18+2;

void solve(){
	int n,m;
	cin__(n),cin__(m);
	for(int i=1,p;i<n;++i){
		cin__(p);
	}
	cout__(2*n-1);
	return ;
}
int main(){
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	int T;
	cin__(T);
	while(T--) solve();
	return 0;
}

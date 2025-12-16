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

int main(){
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	int n;cin__(n);
	for(int i=1;i<=n;++i){
		cout__(rand());
		putchar('\n');
	}
	return 0;
}

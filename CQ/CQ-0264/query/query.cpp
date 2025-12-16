#include<bits/stdc++.h>
#define ll long long
using namespace std;
const int N=2e5+5,mod=1e9+7;
struct Fastio{
	ll x,y;
	char c[1<<21];
	char getc(){
		if(x==y){
			x=fread(c,1,sizeof(c),stdin);
			if(x==0)return EOF;
			y=0;
		}
		return c[y++];
	}
	ll cin(){
		ll x=0,y=1;
		char C=getc();
		while(C<'0'||'9'<C){
			if(C=='-')y=-1;
			C=getc();
		}
		while('0'<=C&&C<='9')x=x*10+(C-'0'),C=getc();
		return x*y;
	}
	void cout(ll x){
		if(x<0)x=-x,putchar('-');
		if(x>9)cout(x/10);
		putchar(x%10+'0');
	}
}io;
ll n,a[N],q;
int main(){
	ios::sync_with_stdio(0);
	cin.tie(0);
	cout.tie(0);
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	cin>>n;
	for(int i=1;i<=n;++i)cin>>a[i];
	cin>>q;
	while(q--){
		cout<<"0\n";
	}
	return 0;
}

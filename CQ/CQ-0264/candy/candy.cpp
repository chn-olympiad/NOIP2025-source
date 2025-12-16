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
struct ACB{
	ll x,y;
	bool operator<(const ACB&z){
		return x<z.x;
	}
}a[N];
ll n,m,r,mn,z,sum,o,_x,_y,_z,_o,mn2;
int main(){
	ios::sync_with_stdio(0);
	cin.tie(0);
	cout.tie(0);
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	n=io.cin(),r=io.cin();
	mn=mn2=1e18;
	for(int i=1;i<=n;++i){
		a[i].x=io.cin(),a[i].y=io.cin();
		mn=min(mn,a[i].x+a[i].y);
	}
	sort(a+1,a+n+1);
	z=mn/2;
	for(int i=1;i<=n;++i){
		if(a[i].x<=z){
			++m;
			sum+=a[i].x;
			mn2=min(mn2,a[i].y);
		}
		else{
			break;
		}
	}
	a[n+1].x=1e18;
	mn2=min(mn2,a[m+1].x);
	o=r-sum;
//	cout<<mn;
//	return 0;
	_x=o/mn*2;
	_y=o%mn;
	if(_y>=a[m+1].x){
		io.cout(1+m+_x);
		return 0;
	}
	if(_y+a[m].x>=mn){
		io.cout(1+m+_x);
		return 0;
	}
	io.cout(m+_x);
	return 0;
}

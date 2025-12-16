#include<bits/stdc++.h>
#define ll long long
#define pb push_back
#define pii pair<int,int>
#define fi first
#define se second 
using namespace std;

const int N = 1e5 + 10;

int read(){
	int x=0,f=1;char ch=getchar();
	while(ch<'0'||ch>'9'){if(ch=='-')f=-1;ch=getchar();}
	while(ch>='0'&&ch<='9'){x=(x<<3)+(x<<1)+ch-'0';ch=getchar();}
	return x*f;
}
ll llread(){
	ll x=0,f=1;char ch=getchar();
	while(ch<'0'||ch>'9'){if(ch=='-')f=-1;ch=getchar();}
	while(ch>='0'&&ch<='9'){x=(x<<3)+(x<<1)+ch-'0';ch=getchar();}
	return x*f;
}

int n;
ll m, ans = 0;
struct candy{
	int a, b;
}c[N];
bool cmp( candy A , candy B ){
	if( A.a + A.b == B.a + B.b )return A.a < B.a;
	return (A.a + A.b) < (B.a + B.b);
}
bool cmp2( candy A , candy B ){
	return A.a < B.a;
}
int main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	n = read();m = llread();
	for( int i = 1 ; i <= n ; ++i ){
		c[i].a = read();
		c[i].b = read();
	}
	sort(c+1,c+n+1,cmp);
	ll sum = c[1].a + c[1].b;
	sort(c+1,c+n+1,cmp2);
	int pos;
	for( int i = 1 ; i < n ; i += 2 ){
		if( sum >= (c[i].a + c[i+1].a) && m >= (c[i].a + c[i+1].a )){
			ans++;
			m -= (c[i].a + c[i+1].a);
			pos = i + 1;
		}
		else break;
	}
	ans += m / sum;
	ans <<= 1;
	ll rst = m % sum;
	if( c[pos].a + rst >= sum ){
		ans++;
		rst -= (sum - c[pos].a);
	}
	while( rst >= c[pos+1].a && pos < n ){
		rst -= c[pos+1].a;
		pos++;
		ans++;
	}
	cout << ans << "\n";
	return 0;
}


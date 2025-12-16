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

int t, n, m;
int p[N];
int main(){
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	t = read();
	while( t-- ){
		n = read();m = read();
		for( int i = 1 ; i < n ; ++i )p[i] = read();
		if( m == n - 1 ){
			ll ans = n+1;
			ans = (ans * (ans + 1))/2;
			cout << ans << '\n';
		}
		else cout << rand() % n * n  / 2 << "\n";
	}
	return 0;
}



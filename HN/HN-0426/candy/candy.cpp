#include<bits/stdc++.h>
#define int long long
using namespace std;
inline int read(){int x = 0;bool zt = 0;char ch = getchar();while(ch<48||ch>57){if(ch=='-')zt = 1;ch = getchar();}while(ch>=48&&ch<=57)x = (x<<3)+(x<<1)+(ch^48),ch = getchar();return zt?-x:x;}
const int N = 1e5 + 10;
int n,m,mn,ans;
struct A{int x,y;}a[N];
signed main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	n = read();m = read();
	for(int i=1;i<=n;i++)a[i] = {read(),read()};
	sort(a+1,a+1+n,[](A x,A y){return x.x<y.x;});
	for(int i=1;i<=n;i++)
		if(!mn||a[i].x+a[i].y<a[mn].x+a[mn].y||(a[i].x+a[i].y==a[mn].x+a[mn].y&&a[i].x>a[mn].x))mn = i;
	int last = 0;
	for(int i=1;i<=n;i++){
		if(a[i].x<=((a[mn].x+a[mn].y)>>1)&&i!=mn&&a[i].x<=m){
			// cout<<a[i].x<<" "<<a[i].y<<'\n';
			ans++;last = i;
			m -= a[i].x;
		}
	}
	// cout<<ans<<" "<<mn<<' '<<m<<'\n';
	// cout<<a[mn].x<<' '<<a[mn].y<<' '<<((a[mn].x+a[mn].y)>>1)<<'\n';
	int x = m/(a[mn].x+a[mn].y);
	ans += x*2;m -= x*(a[mn].x+a[mn].y);
	for(int i=last;i;i--){
		if(i!=mn){
			if(m+a[i].x>=(a[mn].x+a[mn].y)){
				m = m+a[i].x-a[mn].x-a[mn].y;
				ans++;
			}
		}
	}
	ans += (int)(m>=a[mn].x);
	// cout<<x<<' '<<m<<'\n';
	cout<<ans;
	return 0;
}
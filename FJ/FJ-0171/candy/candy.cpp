#include <bits/stdc++.h>
using namespace std;
int n;
long long m,ans,sum,ch=LONG_LONG_MAX;
struct candy{long long a,b;}c[120000];
bool cmp(candy x,candy y){return x.a<y.a;}
int main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	ios_base::sync_with_stdio(false);
	cin >> n >> m;
	for (int i=0;i<n;i++){
		cin >> c[i].a >> c[i].b;
		ch=min(c[i].a+c[i].b,ch);
	}
	sort(c,c+n,cmp);
	ans=m/ch*2;
	for (int i=0;i<n;i++) if(m>=c[i].a) sum++,m-=c[i].a,ans=max(ans,sum+m/ch*2);
	cout << ans;
	return 0;
}

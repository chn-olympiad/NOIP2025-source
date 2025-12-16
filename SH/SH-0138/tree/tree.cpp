#include <bits/stdc++.h>
#define int long long
using namespace std;
int a[100010];
int b[100010];
signed main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	int n,m,x,y;
	cin >> n >> m;
	for(int i=1;i<=n;i++){
		cin >> x >> y;
		a[i]=x;
		b[i]=x+y;
	}
	sort(a+1,a+n+1);
	sort(b+1,b+n+1);
	int ans=m/b[1]*2,s=ans,s1=b[1]*(m/b[1]);
	for(int i=1;i<=n;i++){
		if(s1+a[i]<=m){
			s++;
			s1+=a[i];
		}else{
			s--;
			s1-=b[1];
			s1+=a[i];
		}
		ans=max(ans,s);
	}
	cout << ans << endl;
	return 0;
}

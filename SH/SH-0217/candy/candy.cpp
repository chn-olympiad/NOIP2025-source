#include<bits/stdc++.h>
using namespace std;
int n;
long long m,l,mn= 2e9+7,mi;
struct dg{
	int x,y;
	long long z;
}d[100010];
long long ans;
bool cmp(dg o,dg p){
	return o.x < p.x;
}
bool f;
int main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
//	cout << mn << endl;
	scanf("%d%lld",&n,&m);
	for(int i = 1;i <= n;i++){
		scanf("%d%d",&d[i].x,&d[i].y);
		d[i].z = d[i].x + d[i].y;
		if(d[i].z <= mn){
			mn = d[i].z;
			mi = i;
		}
	}
//	cout << mn << " " << d[mi].x << " " << d[mi].y << endl;
	ans = m / mn * 2;
//	cout << ans << endl;
	l = m % mn;
//	cout << ans << " " << l << endl;
	sort(d + 1,d + n + 1,cmp);
	f = true;
	for(int i = 1;i <= n;i++){
		if(f&&l >= d[i].x){
			l = l - d[i].x;
			ans++;
		}
		else if(f&& i < n && d[i].x + d[i + 1].x <= mn){
			l = l + mn - d[i].x - d[i + 1].x;
			f = false;
		}
		else if(f){
			break;
		}
		else if(!f){
			f = true;
		}
//		cout << ans << endl;
	}
	printf("%lld",ans);
	return 0;
} 

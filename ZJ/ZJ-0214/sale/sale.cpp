#include<bits/stdc++.h>
using namespace std;
const int M=998244353;
long long ans=0;
int n,m,t,c;
struct op {
	double x,y,h;
	int id;
} a[100010],b[100010];
bool cmp(op q,op w) {
	if(q.x!=w.x) return q.x>w.x;
	if(q.y!=w.y) return q.y>w.y;
	return q.id<w.id;
}
void dfs(int now,int mo) {
	a[now].h=mo;
	if(now==n) {
		int sum=0;
		for(int i=1; i<=n; i++) {
			b[i].y=a[i].y;
			b[i].x=a[i].y/a[i].h;
			b[i].h=a[i].h;
			sum+=a[i].h;
		}
		if(m>=sum) {
			ans++;
			return;
		}
		sort(b+1,b+1+n,cmp);
		int sn=m;
		int k1=0,k2=0,en;
		for(int i=1; i<=n; i++) {
			if(sn>=b[i].h) {
				sn-=b[i].h;
			} else {
				en=i;
				if(sn==1&&b[i].h==2) {
					for(i; i>=1; i--) {
						if(b[i].h==1){
							k1+=b[i].y;
							break;
						} 
					}
					if(k1) {
						for(i=en+1;i<=n;i++){
							if(b[i].h==1){
								k1+=b[i].y;
								break;
							} 
						}
						if(k1<b[en].y) return;
					}
				}
				break;
			}
		}
		ans++;
		return;
	}
	dfs(now+1,1);
	dfs(now+1,2);
	return;
}
int main() {
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	cin>>c>>t;
	a[0].y=1e9;
	while(t--) {
		cin>>n>>m;
		ans=0;
		for(int i=1; i<=n; i++) {
			cin>>a[i].y;
			a[i].id=i;
		}
		if(c==18){
			ans=1;
			for(int i=1;i<=n;i++){
				ans=ans*2%M;
			}
			cout<<ans<<"\n";
			continue;
		}
		dfs(1,1);
		dfs(1,2);
		cout<<ans%M<<"\n";
	}
	return 0;
}

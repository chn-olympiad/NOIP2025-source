#include <bits/stdc++.h>
using namespace std;
const long long MOD=998244353;
int a[5020];
long long p[5020];
struct node{
	int x;
	double y;
};
bool cmp1(node e,node f){
	return e.y>f.y;
}
node v[20];
int w[20];
bool work(int n,int m){
	for (int i=1;i<=n;i++){
		v[i].x=a[i];
		v[i].y=a[i]*1.0/w[i];
	}
	sort(v+1,v+n+1,cmp1);
	int sum=0;
	double cnt=m;
	for (int i=1;i<=n;i++){
		if (v[i].x*1.0/v[i].y<=cnt){
			cnt=cnt-v[i].x*1.0/v[i].y;
			sum=sum+v[i].x;
		}
		if (cnt<=0) break;
	}
	cnt=m;
	for (int i=n;i>=1;i--){
		if (w[i]<=cnt){
			cnt=cnt-w[i];
			sum=sum-a[i];
		}
		if (cnt<=0) break;
	}
	if (sum<0) return false;
	return true;
}
int main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	p[0]=1;
	for (int i=1;i<=5000;i++){
		p[i]=(p[i-1]*2ll)%MOD;
	}
	int c,T;
	cin>>c>>T;
	int n,m;
	while (T--){
		cin>>n>>m;
		for (int i=1;i<=n;i++) cin>>a[i];
		sort(a+1,a+n+1);
		if (m==2*n-2){
			if (a[1]!=a[2]&&a[2]/2<a[1]) cout<<p[n]-1<<endl;
			else cout<<p[n]<<endl;
		}
		if (m==2*n-1){
			cout<<p[n]<<endl;
		}
		if (n<=10){
			for (int i=1;i<=n;i++) w[i]=1;
			int cnt=1,ans=0;
			while (cnt<=p[n]){
				if (work(n,m)==true){
					ans++;
				}
				w[n]++;
				for (int i=n;i>=1;i--){
					if (w[i]>2){
						w[i]=1;
						w[i-1]++;
					}
				}
				cnt++;
			}
			cout<<ans<<endl;
		}
	}
	return 0;
}

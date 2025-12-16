#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
int c,t,n,m;
ll cnt;
struct nd{
	double x;
	int fl;
	int id;
}a[10005];
bool cmp(nd u,nd v){
	if(u.x!=v.x)return u.x>v.x;
	if(fabs(u.fl*1.0*u.x-v.fl*1.0*v.x)>0.000001)return u.fl*1.0*u.x>v.fl*1.0*v.x;
	return u.id<v.id;
}
const ll md=998244353;
ll qp2(int b){
	ll res=1,a=2;
	while(b){
		if(b&1)res=(res*a)%md;
		a=(a*a)%md;
		b>>=1;
	}
	return res;
}
// void dfs(int cur,int k){

// }
/*
0 1
5 2
314776864 314776864 569094884 254318020 284547442 
*/
int main(){
	ios::sync_with_stdio(false),cin.tie(0),cout.tie(0);
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);//一定要取消掉注释 
	cin>>c>>t;
	// if(c<=5){
	// 	while(t--){
	// 		cin>>n>>m;
	// 		cnt=0;
	// 		for(int i=1;i<=n;i++){
	// 			cin>>a[i].x;
	// 			a[i].fl=1,a[i].id=i;
	// 		}
	// 		sort(a+1,a+1+n,cmp);
	// 		dfs(1,m);//当前在操作第几个，钱包还剩m元
	// 		cout<<(1<<n)-cnt;
	// 	}
	if(c==7||c==8||c==9||c==14||c==15){
		while(t--){
			cin>>n>>m;
			cnt=0;
			for(int i=1;i<=n;i++){
				cin>>a[i].x;
				a[i+n].x=a[i].x/2.0,a[i].fl=1,a[i+n].fl=2;
				a[i].id=a[i+n].id=i;
			}
			sort(a+1,a+1+n+n,cmp);
			if(a[1].fl==1&&a[2].fl==2){
				cout<<qp2(n)<<'\n';
				continue;
			}
			int i;
			for(i=1;i<=n+1;i++){
				if(a[i].fl==2)break;
			}
			i--;
			cnt=1ll*(i-1)%md;
			cout<<(qp2(n)-cnt+2*md)%md<<'\n';
		}
	}
	return 0;
}

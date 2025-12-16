#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
const int N=1e5+10,M=998244353;
int c,T;
double x1[N],x2[N];
int n,m;
struct node{
	ll x,x1,x2;
}a[N];
bool cmp(node x,node y){
	return x.x>y.x;
}
long long kqow(int k,int x){
	if(k==0) return 1;
	long long t=kqow(k/2,x)%M;
	if(k%2==0) return 1ll*t*t%M;
	else return 1ll*t*t%M*x%M;
}
int ji;
void solve1(){
	int ans=1ll*kqow(n-1,2)%M;
	ji=8;
	if(a[2].x1>a[1].x2){
		ji=6;
	}
	if(a[3].x1>a[1].x2){
		ji=5;
	}
	cout<<1ll*ji*ans%M<<'\n';
}
int main(){
	ios::sync_with_stdio(0);
	cin.tie(0),cout.tie(0);
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	cin>>c>>T;
	while(T--){
		cin>>n>>m;
		for(int i=1;i<=n;i++){
			cin>>a[i].x;
			a[i].x1=2*a[i].x;
			a[i].x2=a[i].x;
		}
		sort(a+1,a+n+1,cmp);
		if(m==2){
			solve1();
		}else{
			cout<<kqow(n,2)%M<<'\n';
		}
	}
	return 0;
}

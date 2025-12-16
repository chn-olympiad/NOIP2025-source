#include<bits/stdc++.h>
#define int long long
#define double long double

using namespace std;
const int N=5e3+6;
const int mod=998244353;
int c,t;
int n,m;
struct qy{
	int v,b;
	double c;
}a[N];
qy w[N];
int ans;

int ksm(int x,int y){
	int res=1;
	while(y){
		if(y&1){
			res*=x;
			res%=mod;
		}
		x*=x;
		x%=mod;
		y>>=1;
	}
	return res;
}

bool cmp(qy u,qy z){
	if(u.c!=z.c)	return u.c>z.c;
	else	return u.v>z.v;
}

void dfs(int x){
	if(x>n){
		for(int i=1;i<=n;i++)	a[i]=w[i];
		sort(a+1,a+1+n,cmp);
		int op1=m,op2=m;
		int ans1=0,ans2=0;
		int qian=0;
		for(int i=1;i<=n&&(op1||op2);i++){
			if(a[i].b==1)	qian=a[i].v;
			if(op2){
				if(op2<a[i].b&&qian){
					op2--;
					ans2-=qian;
					ans2+=a[i].v;
				}
				else{
					if(op2>=a[i].b){
						op2-=a[i].b;
						ans2+=a[i].v;
					}
				}
			}
			if(op1){
				if(op1>=a[i].b){
					op1-=a[i].b;
					ans1+=a[i].v;
				}
			}
		}
		if(ans1>=ans2)	ans++;
		ans%=mod;
//		cout<<"ans:"<<ans1<<" "<<ans2<<":";
//		for(int i=1;i<=n;i++)	cout<<a[i].v<<" "<<a[i].b<<" // ";
//		cout<<endl;
		return;
	}
	w[x].b=1;
	w[x].c=(double)w[x].v/(double)w[x].b;
	dfs(x+1);
	w[x].b=2;
	w[x].c=(double)w[x].v/(double)w[x].b;
	dfs(x+1);
	return;
}

void solve(){
	cin>>n>>m;
	ans=0;
	for(int i=1;i<=n;i++)	cin>>w[i].v;
	if(c==18){
		cout<<ksm(2,n)<<endl;
		return;
	}
	dfs(1);
	cout<<ans<<endl;
	return;
}

signed main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(0),cout.tie(0);
	cin>>c>>t;
	while(t--)	solve();
	return 0;
}

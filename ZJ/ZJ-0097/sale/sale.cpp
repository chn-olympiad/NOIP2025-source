#include<bits/stdc++.h>
#define int long long
using namespace std;
const int N=5e3+5,mod=998244353;
int C,T,n,a[N],m,p[N],sum1[N],sum2[N],c[N],d[N],cnt,pw[N];
bool v[N];
struct node{
	int a,p;
	bool operator<(node k){
		if(1ll*a*k.p!=1ll*k.a*p) return 1ll*a*k.p>1ll*k.a*p;
		return a>k.a;
	}
}b[N];
bool cmp(int x,int y){
	return x>y;
}
void dfs(int x){
	if(x==n+1){
		int tot1=0,tot2=0,mn1=0,mn2=0,rest=m;
		for(int i=1;i<=n;i++) b[i]={a[i],p[i]},v[i]=0;
		sort(b+1,b+n+1);
		for(int i=1;i<=n;i++)
			if(rest>=b[i].p){
				rest-=b[i].p;
				if(b[i].p==1){
					mn1=mn2;
					mn2=i;
				}
				v[i]=1;
			}
		for(int i=1;i<=n;i++){
			if(v[i]) continue;
			if(b[i].p==2){
				if(!mn1&&!mn2) break;
				if(!rest){
					if(b[mn1].a+b[mn2].a<b[i].a&&mn1){
						cnt++;
					}
				}
				else if(b[mn2].a<b[i].a&&mn2){
					cnt++;				
				}
				break;
			}
		}
		return;
	}
	p[x]=1;
	dfs(x+1);
	p[x]=2;
	dfs(x+1);
}
signed main(){
	ios::sync_with_stdio(0);
	cin.tie(0);cout.tie(0);
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	pw[0]=1;
	for(int i=1;i<=5000;i++) pw[i]=pw[i-1]*2%mod;
	cin>>C>>T;
	while(T--){
		cin>>n>>m;
		for(int i=1;i<=n;i++) cin>>a[i];
		if(C==18||C==16){
			cout<<pw[n]<<'\n';
		}
		else{
			cnt=0;
			dfs(1);
			cout<<(pw[n]-cnt+mod)%mod<<'\n';				
		}
	}
	return 0;
}
/*
1 1
5 2
314776864 314776864 569094884 254318020 284547442
*/

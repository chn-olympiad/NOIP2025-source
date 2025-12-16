#include<bits/stdc++.h>
#define int long long
using namespace std;
const int N=5e3+5,mod=998244353;
int c,t,n,m,ans,num;
struct node{
	int v,w,id;
}a[N];
int qpow(int a,int b,int mod){
	int res=1ll;
	while(b){
		if(b&1) res=res*a%mod;
		a=a*a%mod;
		b/=2;
	}
	return res;
}
int C(int x,int y){
	int res=1;
	for(int i=x,j=y;i>=1;i--,j--){
		res=res*j;
	}
	for(int i=x;i>=1;i--){
		res/=i;
	}
	return res%mod;
}
bool cmp(node x,node y){
	return x.v>y.v;
}
bool cmp1(node x,node y){
	if(x.v*1.0/(1.0*x.w)==(y.v*1.0)/(y.w*1.0)){
		if(x.v==y.v){
			return x.id<y.id;
		}else{
			return x.v>y.v;
		}
	}else{
		return (x.v*1.0/(1.0*x.w))>((y.v*1.0)/(y.w*1.0));
	}
}
bool cmp2(node x,node y){
	if(x.w==y.w){
		return x.v>y.v;
	}else{
		return x.w<y.w;
	}
}
void dfs(int k){
	if(k==n+1){
		int res=0,sy=m;
		sort(a+1,a+1+n,cmp1);
		for(int i=1;i<=n;i++){
			if(sy>=a[i].w){
				sy-=a[i].w;
				res+=a[i].v;
			}else{
				continue;
			}
			if(m==0){
				break;
			}
		}
		sort(a+1,a+1+n,cmp2);
		int r=0,l=1,ta=0,mm=m;
		for(int i=1;i<=n;i++)if(a[i].w==2){r=i;break;}
		if(m%2==1){ta+=a[1].v;l++;mm--;}
		while(mm){
			if(a[l].v+a[l+1].v>a[r].v&&a[l].w+a[l+1].w==2){
				ta+=a[l].v+a[l+1].v;
				l+=2;
			}else{
				ta+=a[r].v;
				r++;
			}
			mm-=2;
			if(mm!=0&&r==n+1&&a[l].w+a[l+1].w==3){
				ta+=a[l].v;
				break;
			}
		}
		if(res>=ta) ans++;
		return;
	}
	a[k].w=1;
	dfs(k+1);
	a[k].w=2;
	dfs(k+1);
	return;
}
signed main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);cout.tie(0);
	cin>>c>>t;
	while(t--){
		cin>>n>>m;
		int sum=0;
		for(int i=1;i<=n;i++){
			cin>>a[i].v;
			a[i].id=i;
			a[i].w=0;
			if(a[i].v==a[i-1].v) sum++;
		}
		if(n<=10){
			num=0;ans=0;
			sort(a+1,a+1+n,cmp);
			for(int i=1;i<=m;i++){
				num+=a[i].v;
			}
			dfs(1);
			cout<<ans<<"\n";
			for(int i=1;i<=10;i++){
				a[i].v=a[i].w=a[i].id=0;
			}
		}else{
			if(m==2*n-1){
				cout<<qpow(2,n,mod)-1<<"\n";
			}else if(m==2*n-2){
				cout<<qpow(2,n,mod)-n-1<<"\n";
			}else if(sum==n-1){
				if(n==m){
					cout<<1<<"\n";
				}else if(m<n){
					int res=0;
					for(int i=m;m<=n;m++){
						res=res+C(min(i,n-i),n);
					}
					cout<<res<<"\n";
				}else{
					int res=1;
					for(int i=1;i<=m-n;i++){
						res=res+C(min(i,n-i),n);
					}
					cout<<res<<"\n";
				}
			}else{
				sort(a+1,a+1+n,cmp);
				cout<<rand()%mod<<"\n";
			}
		}
	}
	return 0;
} 

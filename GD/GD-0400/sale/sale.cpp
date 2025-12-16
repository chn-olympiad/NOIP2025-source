#include<bits/stdc++.h>
using namespace std;
const int mod=998244353;
const int N=1e4+5;
int n,m;
int C,t;
struct node{
	int x,w,id;
}a[N];
int mx[N];
long long f[N],g[N],ans,c[N][N],p[N];
bool check(int st){
	int tm=m;
	int i=1;
	int sum=0,fst=0,scd=0,mx=0,fr=0;
	for(;i<=2*n;i++){
		bool op=0;
		if(st&(1<<a[i].id-1))op=1;
		if(a[i].w==1&&op==0){
			fr=i;
			tm-=a[i].w;
			sum+=a[i].x;
			if(fst==0)fst=a[i].x;
			else if(scd==0)scd=a[i].x;
		}
		if(a[i].w==2){
			if(op==1){
				if(tm==1){
					mx=a[i].x;
					continue;
				}
				tm-=a[i].w;
				sum+=a[i].x;
			}
		}
		if(tm==0)break;
	}
	for(int j=fr+1;j<=2*n;j++){
		bool op=0;
		if(st&(1<<a[j].id-1))op=1;
		if(a[j].w==2&&op==1){
			mx=max(mx,a[j].x);
			break;
		}
	}
	if(tm==0){
		if(fst+scd==0)return 1;
		if(mx>fst+scd){
			return 0;
		}
	}
	else if(tm==1){
		if(mx>fst){
			return 0;
		}
	}
	return 1;
}	
signed  main(){
//	system("fc sale.out sale1.ans");
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	cin>>C>>t;
	for(int i=1;i<N;i++)p[i]=p[i-1]*2%mod;
	int tt=t;
	while(t--){
		cin>>n>>m;
		memset(mx,0,sizeof(mx));
		memset(f,0,sizeof(f));
		ans=0;
		for(int i=1;i<=n;i++){
			cin>>a[i].x;
			a[i].w=1;
			a[i].id=i;
			a[i+n].id=i;
			a[i+n].x=a[i].x;
			a[i+n].w=2;
		}
		sort(a+1,a+1+2*n,[](node x,node y){
			if(1.0*x.x/x.w==1.0*y.x/y.w)return x.x>y.x;
			return 1.0*x.x/x.w>1.0*y.x/y.w;
		});
//		if(t==tt-1)continue;
		int ans=0;
		for(int st=0;st<(1<<n);st++){
			if(check(st))ans++;
		}	
		cout<<(ans)%mod<<endl;
//		return 0;
	}
}

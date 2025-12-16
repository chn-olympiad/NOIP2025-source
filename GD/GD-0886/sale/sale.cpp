#include<bits/stdc++.h>
#define ll long long
using namespace std;
struct data{
	ll yj,xj;
	double xjb;
}c[100001];

ll mod=998244353;
ll c1,t,n,m,a[100001],num,p,b[100001],d[1000001];

bool cmp(ll x,ll y){
	return x>y;	
}

bool cmp1(data h,data g){
	h.xjb>g.xjb;
}

void dfs(ll k){
	if(k==n+1){
		ll m1=m,da=0,da1=0;
		for(int i=1;i<k;++i){
			c[i].xjb=1.00*a[i]/b[i];
			c[i].yj=a[i];
			c[i].xj=b[i];
		}

		for(int i=1;i<k;++i){
			if(m1>=c[i].xj){
				m1-=c[i].xj;
				da1+=c[i].yj;
			}
			if(m1<=0) break;
		}
		m1=m;
		for(int i=1;i<k;++i){
			for(int j=i;j<k;++j ){
				if(c[j].xjb>c[i].xjb) swap(c[i],c[j]);
			}
		}
		for(int i=1;i<k;++i){
			if(m1>=c[i].xj){
				m1-=c[i].xj;
				da+=c[i].yj;
			}
			if(m1<=0) break;
		}
		if(da<da1) num++;
		return ; 
	}
	else{
		for(ll i=1;i<=2;++i){
			b[k]=i;
			dfs(k+1);
			b[k]=0;
		}
	}
	return ;
}

int main()
{
	ios::sync_with_stdio(false);
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	cin>>c1>>t;
	while(t--){
		ll k=0;
		num=1;p=0;
		memset(a,0,sizeof(a));
		cin>>n>>m;
		for(ll i=1;i<=n;++i){
			cin>>a[i];
			if(i!=1 && a[i]!=a[i-1]) k=1;
		}
		
		if(k==0){
			for(ll i=1;i<=n;++i){
				num*=2%mod;
			}
			cout<<num;
		}else{
			ll p=1;
			for(ll i=1;i<=n;++i){
				p*=2%mod;
			}
			sort(a+1,a+1+n,cmp);
			dfs(1);
			
			cout<<p-num+1<<endl;
		}
	}	
	return 0;
}

#include<bits/stdc++.h>
using namespace std;

const int MOD=998244353;
const int N=1e4+10;

typedef long long ll;

int c,t;
int n,m,a[N];

namespace p1{
	struct node{
		double val;int id;int flag;
		node(double x=0,int y=0,int z=0){
			val=x,id=y,flag=z;
		}
	};
	array<node,N> tmp,cal;
	int cnt=0;
	void init(){
		for(int i=1;i<=n;++i) cal[i]=node(0,0,0);
		cnt=0;
	}
	void DFS(int x){
		if(x>n){
			for(int i=1;i<=n;++i) tmp[i]=cal[i];
			sort(tmp.begin()+1,tmp.begin()+n+1,[](const node& c,const node& d){return c.val!=d.val?c.val>d.val:a[c.id]!=a[d.id]?a[c.id]>a[d.id]:c.id<d.id;});
			int cl=m;ll tot=0,pot=0,c1=0,c2=0;
			for(int i=1;i<=n&&cl>0;++i){
				if(cl>=tmp[i].flag){
					cl-=tmp[i].flag,tot=tot+a[tmp[i].id];
					if(tmp[i].flag==1) c1=c2,c2=a[tmp[i].id];	
				}
				else if(pot==0) pot=a[tmp[i].id];
			//	if(cl==2) p=i+1,pot=tot;
			}
			if(cl==0){
			if(c1+c2>=pot){
//				printf("Emiya shiori\n");
//				for(int i=1;i<=n;++i){
//					printf("%lf %d %d\n",tmp[i].val,tmp[i].id,tmp[i].flag); 
//				} 				
				++cnt;
			}
			}
			else if(cl==1){
				if(c2>=pot){
//					printf("Emiya shiori\n");
//				for(int i=1;i<=n;++i){
//					printf("%lf %d %d\n",tmp[i].val,tmp[i].id,tmp[i].flag); 
//				} 				
				++cnt;
				}
			}
			else ++cnt;
//			printf("Emiya shiori\n");
//			for(int i=1;i<=n;++i){
//				printf("%lf %d %d\n",tmp[i].val,tmp[i].id,tmp[i].flag); 
//			} 
//			printf("%lld\n",tot); 
//			if(tot>=ans){
//				if(tot==ans) ++cnt;
//				else ans=tot,cnt=1;
//			}
//			if(p>0){
//				for(;p<=n;++p)
//					if(tmp[p].flag==2){
//						pot=pot+a[tmp[p].id];
//						break;
//					}
//			}
//			if(tot>=pot){
//				printf("Emiya shiori\n");
//				for(int i=1;i<=n;++i){
//					printf("%lf %d %d\n",tmp[i].val,tmp[i].id,tmp[i].flag); 
//				} 
//				++cnt;
//			}
			return;
		}
		cal[x]=node(1.0*a[x],x,1);
		DFS(x+1);
		cal[x]=node(1.0*a[x]/2,x,2);
		DFS(x+1); 
	}
};

ll ppow(int x){
	ll c=1,d=x,ans=1;
	while(d){
		if(d&1) ans=ans*c%MOD;
		c=(c<<1)%MOD;
		d>>1;
	}
	return ans;
}


int main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	scanf("%d %d",&c,&t);
	for(int i=1;i<=t;++i){
		scanf("%d %d",&n,&m);
		for(int i=1;i<=n;++i) 
			scanf("%d",&a[i]);
		if(c<=5){ p1::init();p1::DFS(1);printf("%d\n",p1::cnt);}
		if(7<=c&&c<=9){
			sort(a+1,a+n+1,[](int x,int y){return x>y;});
			ll cnt=0;int p=0;
			for(int i=2;i<=n;++i)
				if(a[1]>=2*a[i]){
					p=i;
					break;
				}
			if(p==0) {
				printf("0\n");
				continue;
			}
			for(int i=2;i<=n;++i){
				if(a[1]<=2*a[i]){
					int t=a[1]-a[i];
					int l=p,r=n;
					while(l<r){
						int mid=(l+r)>>1;
						if(a[mid]>t){
							l=mid+1;
						}
						else r=mid;
					}
					if(a[i]+a[r]>a[1]){
						printf("0\n");
						continue;
					}
					cnt=(cnt+ppow(n-r+1))%MOD; 
				}
				else break;
			}
			printf("%d\n",((ppow(n)-cnt)%MOD+MOD)%MOD);
		}
	//	p1::init();p1::DFS(1);
	//	printf("%d\n",p1::cnt);
	}
	return 0;
} 

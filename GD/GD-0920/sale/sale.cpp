#include<bits/stdc++.h>
using namespace std;
int c,t;
int n,m;
int MO=998244353;
int a[5002];
int cc=0;
struct xx{
	int id;
	int yj;
	double bb;
}q[5002];
int cmp(xx x,xx y){
	if(x.yj==y.yj){
		cc++;
		return x.id<y.id;
	}
	return x.yj>y.yj;
}int cmpp(xx x,xx y){
	return x.bb>y.bb;
}
int main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	scanf("%d%d",&c,&t);
	for(int l=0;l<t;l++){
		cc=0;
		scanf("%d%d",&n,&m);
		bool u=0;
		for(int i=1;i<=n;i++){
			scanf("%d",&a[i]);
			q[i].id=i;
			q[i].yj=a[i];
			if(i>1&&a[i]!=a[i-1]){
				u=1;
			}
		}	
		long long s=1;
			for(int i=1;i<=n;i++){
				s=s*2%MO;
			}
		if(u==0){
			//long long s=pow(2,n)%MO;
			printf("%lld\n",s);
			continue;
		}
		if(m==2*n-1||m==1){
			printf("%lld\n",s);
			continue;
		}
		if(m==2*n-2){
			bool oo=0;
			sort(q+1,q+n+1,cmp);
			if(q[n].yj==q[n-1].yj){
			printf("%lld\n",s);
			continue;
			}
//			for(int i=1;i<=n;i++){
//				q[i].bb=q[i].yj*1.0/2;
//			}
				if(q[n-1].yj/2<q[n].yj){
					oo=1;
				}
			if(oo==1){
			printf("%lld\n",s-1);
			}else{
			printf("%lld\n",s);
			}
			continue;
		}
	//	if(m==2){
			long long sss=1;
			sort(q+1,q+1+n,cmp);
			double mm=q[1].yj*1.0/2;
			int r=0;
			for(int i=2;i<=n;i++){
				if(q[i].yj>mm){
					for(int j=1;j<=n-i;j++){
						sss=sss*2;
					}
					s=(s-sss-r)%MO;
					r++;
				}else{
					break;
				}
			}
			//s=(s-sss)%MO;
			printf("%lld\n",s);
	//	}
	}
	return 0;
} 

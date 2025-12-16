#include<bits/stdc++.h>
using namespace std;

const int maxn=1e7;
int c,t;
int n,m;
struct mh{
	double f,a,mdl,kfc;
}oy[maxn];
int sum,g;
double mx,id;
int all;
/*void find(int now,int now1){
	int m1=m;
	g++;
	if(g>sum){
		return ;
	}
	if(now!=0){
		if(oy[now].f==0){
			oy[now].f=1;
		}else{
			oy[now].f=0;
		}
	}
	mx=0;
	while(m1>0){
		for(int i=1;i<=n;i++){
		
		}
	}
}*/

int main(){
	/**/freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	scanf("%d%d",&c,&t);
	while(t--){
		all=0;
		scanf("%d%d",&n,&m);
		for(int i=1;i<=n;i++){
			scanf("%lf",&oy[i].a);
			oy[i].mdl=oy[i].a;
			oy[i].kfc=oy[i].a/2;
			oy[i].f=0;
			//cout<<oy[i].a<<" "<<oy[i-1].a<<endl;
			if(oy[i].a==oy[i-1].a){
				all++;
			}
			//cout<<all<<endl<<endl;
		}
		if(all==n-1){
			int k=m/oy[1].kfc,ans;
			if(k<=n){
				ans=k*oy[1].a;
			}else{
				ans=n*oy[1].a;
			}
			printf("%d\n",ans);
		}
	}
}

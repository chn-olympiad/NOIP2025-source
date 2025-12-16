#include<bits/stdc++.h>
using namespace std;
typedef long long ll;

const int MAXN=1e5+10;

ll n,m;
ll ans=0;

struct node{
	ll x,y;
	int lie;
	ll he;
}a[MAXN];

void init(){
	scanf("%lld%lld",&n,&m);
	for(int i=1;i<=n;i++){
		scanf("%lld%lld",&a[i].x,&a[i].y);
		a[i].he=a[i].x+a[i].y;
		a[i].lie=1;
	}
	ans=0;	
}

int main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	init();
	if(n<=1){
		bool ji=true;//true--Ææ  false--Å¼ 
		while(1){
//			printf("m=%d\n",m);
			if(m>=a[1].x||m>=a[1].y){
				if(ji==true){
					if(m>=a[1].x){
						m=m-a[1].x;
						ans++; 
						ji=false;
					}else break;
				}else{
					if(m>=a[1].y){
						m=m-a[1].y;
						ans++;
						ji=true;
					}else break;
				}
			}else break;
		}
		printf("%lld",ans);
	}else{
		bool ji=true;
		for(int i=1;i<=n;i++) if(a[i].x!=a[i].y) {ji=false;break;}
		if(ji){
			ll ji=1e9;
			int bian_ji=0;
			for(int i=1;i<=n;i++){
				if(ji>=a[i].x){
					ji=a[i].x;
					bian_ji=i;
				}
			}
			while(1){
				if(m>=a[bian_ji].x){
					m=m-a[bian_ji].x;
					ans++;
				}else break;
			}
			printf("%lld",ans);
		}else{
			ll ji=1e9,ans1=0,mi=m;
			int bian_ji=0;
			while(1){
//				printf("mi=%lld ans1=%d ji=%d\n",mi,ans1,ji);
				if(ans1==0) {
					if(mi>=a[1].x){
						ans1++;
						mi=mi-a[1].x;
						ji=a[1].y;
						bian_ji=1;	
						a[1].lie=0;				
					}else break;
				}else{
					if(mi>=ji){
//						printf("m=%d ji=%d\n",m,ji);
						mi=mi-ji;
						ans1++;
						if(a[bian_ji].lie==1) a[bian_ji].lie=0;
						else a[bian_ji].lie=1;
						if(a[bian_ji].y==ji) ji=a[bian_ji].x;
						else ji=a[bian_ji].y;
					}else break;
				}
//				printf("ji=%d\n",ji);
				for(int i=1;i<=n;i++){
					if(bian_ji!=i){
						if(a[i].lie==1){
							if(ji>=a[i].x){
								ji=a[i].x;
								bian_ji=i;
							}						
						}else{
							if(ji>=a[i].y){
								ji=a[i].y;
								bian_ji=i;
							}						
						}
					}
				}
			}
			ji=1e9,mi=m;
			for(int i=1;i<=n;i++) ji=min(ji,a[i].he);
			while(1){
//				printf("mi=%lld ans=%d ji=%d\n",mi,ans,ji);
				if(mi>=ji){
					ans+=2;
					mi=mi-ji;
				}else break;
			}
			ans=max(ans,ans1);
			printf("%lld",ans);		
		}
	}
	return 0;
}
/*
		if(n<=10){

*/

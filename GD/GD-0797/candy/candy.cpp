#include<iostream>
#include<cstdio>
#include<algorithm>

#define int long long

using namespace std;

const int M=1e5+5;

struct node{
	int x,y,k;
	bool fla;
};

node a[M];

int n,m,ans;

bool cmp(node ac,node wa){
	return ac.x<wa.x;
}

void tA_l(){
	int ans=(m/a[1].x);
	printf("%lld",ans);
}

void dfs(int k,int tot,int la){
	if(k>n){
		ans=max(ans,tot);
		return;
	}
	int tmp=la,kc=tot;
	dfs(k+1,tot,la);
	for(int i=1;true;i++){
		if(i%2){
			if(tmp-a[k].x>=0){
				tmp-=a[k].x;
				kc++;
				dfs(k+1,kc,tmp);
			}else{
				break;
			}
		}else{
			if(tmp-a[k].y>=0){
				tmp-=a[k].y;
				kc++;
				dfs(k+1,kc,tmp);
			}else{
				break;
			}
		}
		
	}
} 

signed main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	bool ljhtaskA=true;
	scanf("%lld%lld",&n,&m);
	
	int mak,idk,mx;
	
	for(int i=1;i<=n;i++){
		scanf("%lld%lld",&a[i].x,&a[i].y);
		
		if(a[i].x!=a[i].y)ljhtaskA=false;//特殊性质 A 
		
		a[i].k=a[i].x+a[i].y;
		a[i].fla=true;
		
		if(i==1){mak=a[i].k;idk=1;mx=a[i].x;}
		
		if(mak>a[i].k){
			mak=a[i].k;
			idk=i;
			mx=a[i].x;
		}
		if(mak==a[i].k){
			if(mx<a[i].x){
				mx=a[i].x;
				idk=i;
			}
		}
	}
	
	if(n<=10){//保分 
		dfs(1,0,m);
		printf("%lld",ans);
		return 0;
	}
	
	sort(a+1,a+n+1,cmp);
	
	if(ljhtaskA){tA_l();return 0;}//执行 A 
	
	for(int i=1;i<=n;i++){
		if(a[i].x*2<=mak&&m>=a[i].x){
			a[i].fla=false;
			m-=a[i].x;
			ans++;
		}else{
			break;
		}
	}
	
	if(!a[idk].fla){
		a[idk].fla=true;
		ans++;
		m-=a[idk].y;
	}
	
	while(true){
		if(m>=mak){
			m-=mak;
			ans+=2;
		}else{
			break;
		}
	}
	
	for(int i=1;i<=n;i++){
		if(!a[i].fla)continue;
		if(m>=a[i].x){
			m-=a[i].x;
			ans++;
		}else{
			break;
		}
	}
	
	printf("%lld",ans);
	
	return 0;
}



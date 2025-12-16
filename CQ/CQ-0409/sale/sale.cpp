#include<bits/stdc++.h>
#define ll long long
using namespace std;
const int N=5e4+10;
const ll mod=998244353;
int c,t;
float minn[N];
struct node{
	float x,y;
	int id;
}b[N];
struct Node{
	int x,id;
}a[N];
bool cmp1(Node a,Node b){
	return a.x<b.x;
}
bool cmp2(node a,node b){
	return a.y<b.y;
}
int main(){	
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	scanf("%d%d",&c,&t);
	while(t--){
		int n,m;
		bool pd=1;
		scanf("%d%d",&n,&m);
		float mi=0x3f3f3f3f;
		memset(minn,0x3f,sizeof minn);
		for(int i=1;i<=n;i++){
			scanf("%d",&a[i].x);
			b[i].x=(float)a[i].x,b[i].y=(float)a[i].x/2;
			mi=min(b[i].y,mi);
			a[i].id=b[i].id=i;
			if(i!=1){
				if(a[i].x!=a[i-1].x)pd=0;
			} 
		}
		if(pd){
			ll ans=1;
			for(int i=1;i<=n;i++){
				ans=ans*2;
				ans%=mod;
			}
			printf("%lld\n",ans);
		}
		else if(m==2*n-1){
			ll ans=1;
			for(int i=1;i<=n;i++){
				ans=ans*2;
				ans%=mod;
			}
			sort(a+1,a+1+n,cmp1);
			if(mi==b[a[1].id].y){
				printf("%lld\n",ans);
			}
			else{
				printf("%lld\n",ans-1);
			}
		}
		else if(m==2){
			ll ans=1;
			for(int i=1;i<=n;i++){
				ans=ans*2;
				ans%=mod;
			}
			printf("%lld\n",ans-2);
		}
		else if(m==2*n-2){
			ll ans=1;
			for(int i=1;i<=n;i++){
				ans=ans*2;
				ans%=mod;
			}
			int minn=0x3f3f3f3f;
			printf("%lld\n",ans-n%2);
		}
		else{
			ll ans=1;
			for(int i=1;i<=n;i++){
				ans=ans*2;
				ans%=mod;
			}
			printf("%lld\n",ans-n/2+1);
		}
	}
	return 0;
}

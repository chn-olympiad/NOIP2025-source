#include<bits/stdc++.h>
using namespace std;
const int N = 5e3+10,Mod = 998244353;
int p2[N]={1};
int c,T;
int n,m;
int a[N];
void init(){
	for(int i = 1;i < N;i++){
		p2[i] = (p2[i-1]*2)%Mod;
	}
	scanf("%d%d",&c,&T);
}
int binary(int l,int r,int v){
	while(l < r){
		int mid = (l+r+1)>>1;
		if(a[mid]<v)l = mid;
		else r = mid-1;
	}
	if(a[l] < v)return l;
	return 0;
}
void work1(){
	int ans = p2[n];
	sort(a+1,a+n+1);
	for(int i = n-1;i > 0;i--){
		if(a[i]*2 <= a[n])break;
		ans -= p2[binary(1,n,a[n]-a[i])];
		ans = ((ans%Mod)+Mod)%Mod;
	}
	printf("%d\n",ans);
	
}
void work2(){
	int ans = p2[n];
	sort(a+1,a+n+1);
	if(a[1]*2 > a[2] && a[1]<a[2]){
		ans--;
		if(ans < 0)ans+=Mod;
	}

	printf("%d\n",ans);
	
}
struct node{
	int a,id,w,xjb;
	bool operator < (const node & x)const{
		if(xjb == x.xjb){
			if(a == x.a)return id < x.id;
			return a > x.a;
		}
		return xjb > x.xjb;
	}
};
void work3(){
	int ans = p2[n];
	for(int i = 0;i < p2[n];i++){
		node txjb[10] = {};
		for(int j = 1;j <= n;j++){
			txjb[j].a = a[j];
			txjb[j].id = j;
			if(i&(1<<(j-1))){
				txjb[j].w = 2;
				txjb[j].xjb = a[j];
			}else{
				txjb[j].w = 1;
				txjb[j].xjb = a[j]*2;
			}
		}
		sort(txjb+1,txjb+n+1);
		int min1 = INT_MAX,fl = 0,max2 = 0,tm = m;
		for(int j = 1;j<=n;j++){
			if(fl){
				if(txjb[j].w==2)continue;
				else{
					if(min1+txjb[j].a < max2){
						ans--;
					}
					break;
				}
			}
			if(tm < txjb[j].w){
				if(tm==1){
					fl = 1;
					max2 = txjb[j].a;
					continue;
				}else break;
			}
			tm-=txjb[j].w;
		}
	}	
	printf("%d\n",ans);
}
int main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	init();
	while(T--){
		scanf("%d%d",&n,&m);
		for(int i = 1;i <= n;i++){
			scanf("%d",a+i);
		}	
		if(c==18){
			printf("%d\n",p2[n]);
		}else if(m==1){
			printf("%d\n",p2[n]);
		}else if(m==2){
			work1();
		}else if(m == 2*n-1){
			printf("%d\n",p2[n]);
		}else if(m == 2*n-2){
			work2();
		}else if(n <= 5){
			work3();
		}
	}
	fclose(stdin);
	fclose(stdout);
	return 0;
} 

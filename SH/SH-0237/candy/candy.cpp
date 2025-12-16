#include<bits/stdc++.h>
using namespace std;
#define N 100005
#define INF 1000000009
typedef long long LL;
int n,m;
int minx=INF,miny=INF;
int top=0;
int ans=0;
LL c[N],s[N];	//只取minx 
LL find(int k){	//min中给k元最多几个 
	LL r1=k/(minx+miny)*2;
	LL r2=k%(minx+miny);
	if(r2>=minx) r1++;
	return r1;
}
LL getsum(int k){	//分给常数列k元 
	LL r1=upper_bound(s+1,s+top,k)-(s+1);
	LL r2=find(m-k);
//	printf("k=%d,r1=%d,r2=%d\n",k,r1,r2);
	return r1+r2;
}

int main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	scanf("%d %d",&n,&m);
	int x,y;
	for(int i=1;i<=n;i++){
		scanf("%d %d",&x,&y);
		if(x+y<minx+miny){	//总价划算，取代min 
			c[++top]=minx;
			minx=x, miny=y;
		}else if(x+y==minx+miny){
			if(x<minx){	//第一项小的放到常数列 
				c[++top]=x;
			}else{	//x[i]较大，取代min,minx加入常数列 
				c[++top]=minx;
				minx=x, miny=y;
			}
		}else{
			c[++top]=x;
		}
	}
	sort(c+1,c+1+top);
	for(int i=1;i<top;i++){
		s[i]=s[i-1]+c[i];
	}
	
	int ret;
	int lim=m;
	if(m>=1000000000) lim=m/25;
	for(int k=0;k<=lim;k++){	//m中花k元买常数列
		ret=getsum(k);
		ans=max(ans,ret);
	}
	
	printf("%d",ans);
	fclose(stdin);
	fclose(stdout);
	return 0;
}


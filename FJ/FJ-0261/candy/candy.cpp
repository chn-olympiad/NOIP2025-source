#include<bits/stdc++.h>
using namespace std;
const int MAXN=1e5+5;
template<typename T>inline void read(T &x){
	x=0;
	int f=1;
	char s=getchar();
	while(!isdigit(s)){
		if(s=='-')f=-1;
		s=getchar();
	}
	while(isdigit(s)){
		x=x*10+(s^48);
		s=getchar();
	}
	x*=f;
}
template<typename T>inline void write(T x){
	if(x<0){
		putchar('-');
		x=-x;
	}
	if(x>9)write(x/10);
	putchar(x%10+'0');
}
int n,w;
long long m,sum;
struct node{
	long long x,y;
	double jun;
	bool operator<(const node a)const{
		if(jun==a.jun)return x<a.x;
		return jun<a.jun;
	}
}c[MAXN],chose;
bool cmp(node a,node b){
	return a.x<b.x;
}
bool cmp1(node a,node b){
	return a.y<b.y;
} 
int main(){
	#ifndef NOT_FRE
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	#endif
	read(n),read(m);
	for(int i=1;i<=n;i++){
		read(c[i].x),read(c[i].y);
		c[i].jun=(c[i].x*1.0+c[i].y)/2.0;
	}
	sort(c+1,c+n+1);
	chose=c[1];
	sort(c+1,c+n+1,cmp);
	for(int i=1;i<=n;i++){
		if(c[i].x>chose.jun){
			w=i-1;
			break;
		}else{
			sum+=c[i].x;
		}
	}
	long long x=m-sum;
	if(x%((long long)chose.jun*2)==0){
		write(x/(long long)chose.jun+w);
		return 0;
	}
	else{
		long long ans=x/((long long )chose.jun*2)*2+w;
		sort(c+1,c+w+1,cmp1);
		int i=1,j=w+1;
		x=x%((long long)chose.jun*2);
		while((x>=c[i].y&&i<=w)||(x>=c[j].x&&j<=n)){
			if(c[i].y<c[j].x){
				if(c[i].y<=x&&i<=w){
					ans++;
					i++;
					x-=c[i].y;
				}else if(c[j].x<=x&&j<=n){
					ans++;
					j++;
					x-=c[j].x;
				}
			}else{
				if(c[j].x<=x&&j<=n){
					ans++;
					j++;
					x-=c[j].x;
				}else if(c[i].y<=x&&i<=w){
					ans++;
					i++;
					x-=c[i].y;
				}
			}
		}
		write(ans);
		return 0;
	}
	return 0;
} 

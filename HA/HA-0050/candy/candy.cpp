/*sto_stO 永远铭记————丁浩文————史诗级大帅哥 Orz_orz*/
#include<bits/stdc++.h>
using namespace std;
#define ll long long
#define dd double
#define ld long double
ll read(){
	ll x=0,f=1;
	char ch=getchar();
	while(ch<'0'||ch>'9'){
		if(ch=='-')f=-1;
		ch=getchar();
	}
	while(ch>='0'&&ch<='9'){
		x=x*10+ch-'0';
		ch=getchar();
	}
	return x*f;
}
int __sta[10000],__len;
void write(ll x,int bo){
	if(x<0){
		putchar('-');
		x=-x;
	}
	do __sta[++__len]=x%10+'0',x/=10;
	while(x);
	while(__len)putchar(__sta[__len--]);
	if(bo==3)return;
	putchar(bo==0?' ':'\n');
}
const int N=1e5+9;
struct CAN{
	ll x,y,sum;
	bool bo=0;
}c[N],cc[N];
ll n,m;
ll ans1,ans2;
ll minn;
//io
void input(){
	n=read(),m=read();
	for(int i=1;i<=n;i++){
		c[i].x=read(),c[i].y=read(),c[i].sum=c[i].x+c[i].y;
	}
}
//solve
bool cmpsum(CAN a,CAN b){
	return a.sum==b.sum?a.x<b.x:a.sum<b.sum;
}
bool cmpbo(CAN a,CAN b){
	return a.bo==b.bo?a.x<b.x:a.bo<b.bo;
}
bool cmpx(CAN a,CAN b){
	return a.x==b.x?a.y<b.y:a.x<b.x;
}
void solve(){
	sort(c+1,c+n+1,cmpsum);
	minn=c[1].sum;
	dd mid=minn/2.0;
	sort(c+1,c+n+1,cmpx);
	int k;
	for(k=1;k<=n;k++){
		if(c[k].x>=mid)break;
		if(c[k].x<mid&&c[k].x<=m){
			m-=c[k].x;
			c[k].bo=1;
			ans1++;
		}
	}
	ans1+=(m/minn)*2;
	m%=minn;
	ans2=ans1;
	if(m>=c[k].x&&k<=n){
		ans1++;
	}
	if(k>1){
		m+=c[k-1].x;
		ans2--;
		if(m>=minn)ans2+=2;
	}
	write(max(ans1,ans2),1);
}
int main(){
	freopen("candy.in","r",stdin);

//	freopen("candy.in","r",stdin);
	
	freopen("candy.out","w",stdout);
	
	input();
	solve();
	return 0;
} 
/*
2 10
4 1
2 10
*/

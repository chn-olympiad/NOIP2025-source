//为什么要攀登？因为山就在那里。
#include<bits/stdc++.h>
#define mrx 0x3f3f3f3f3f3f3f3f
#define int long long
using namespace std;
inline int read(){
	int num=0,flag=1;
	char ch=getchar();
	while(ch>'9'||ch<'0'){
		if(ch=='-') flag=-1;
		ch=getchar();
	}
	while(ch>='0'&&ch<='9'){
		num=(num<<3)+(num<<1)+(ch^48);
		ch=getchar();
	}
	return num*flag;
}
char wshthxdsdg[45];
inline void write(int num){
	int flag=0;
	if(!num) return putchar('0'),void();
	if(num<0) putchar('-'),num=-num;
	while(num){
		wshthxdsdg[++flag]=(num%10)^48;
		num/=10;
	}
	for(int i=flag;i;i--) putchar(wshthxdsdg[i]);
}
inline void print(int num){
	write(num);
	putchar('\n');
}
inline void out(int num){
	write(num);
	putchar(' ');
}
inline int ksm(int a,int b,int mod){
	int res=1;
	while(b){
		if(b&1) res=res*a%mod;
		a=a*a%mod,b>>=1;
	}
	return res%mod;
}
int n,m;
int ans;
struct cndy{
	int x,y; 
}a[100010];
int b[100010];
bool cmp(cndy aa,cndy bb){return aa.x+aa.y<bb.x+bb.y;}
signed main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	n=read(),m=read();
	for(int i=1;i<=n;i++) a[i].x=read(),a[i].y=read();
	sort(a+1,a+n+1,cmp);
	for(int i=1;i<=n;i++) b[i]=a[i].x;
	sort(b+1,b+n+1);
	int sum=0;
	for(int i=0;i<=n;i++){
		sum+=b[i];
		if(sum>m) break;
		ans=max(ans,i+(m-sum)/(a[1].x+a[1].y)*2);
	}
	write(ans);
	return 0;
}
/*
9:17 maybe 100pts got
没救了
100+28+8+5=141
真退役了
希望有个一等吧
但是应该没有
不管了
反正已经高二了
是时候回归文化课了
高考，老子来了！
信息学，在大学等着我！！！

为什么要攀登？因为山就在那里。
*/

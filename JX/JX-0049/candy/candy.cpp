#include <iostream>
#include <algorithm>
#define int __int128
inline void printt(int x){
	if(x<0) putchar('-'),x=-x;
	if(x>9) printt(x/10);
	putchar(x%10+'0');
}
inline void print(int x){
	printt(x);
	puts("");
}
inline int read(){
	int res=0,flg=1;
	char c;
	c=getchar();
	while(c<'0'||c>'9'){
		if(c=='-') flg=-1;
		c=getchar();
	}
	while(c>='0'&&c<='9'){
		res=res*10+c-'0';
		c=getchar();
	}
	return res*flg;
}

const int N=1e5+1;
int n,m,ans=0,s[N],l,mid,flag=0,m1,lft;
struct node{
	int x,y,sum,id;
}in[N];
struct node1{
	int x,id;
}x[N];
inline bool cmp(node a,node b){return a.sum<b.sum;}
inline bool cmp1(node1 a,node1 b){return a.x<b.x;}
signed main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	n=read(),m1=m=read();
	for(int i=1;i<=n;i++) x[i].x=in[i].x=read(),in[i].y=read(),in[i].sum=in[i].x+in[i].y,x[i].id=in[i].id=i;
	std::sort(in+1,in+n+1,cmp);
	std::sort(x+1,x+n+1,cmp1);
	for(int i=1;i<=n;i++) s[i]=s[i-1]+x[i].x;
	int mm=m1/in[1].sum,lft=m1-mm*in[1].sum;
	ans=mm*2;
	for(int i=1;i<=n;i++){
		if(mm<0) break;
		if(s[i]>lft) mm--,lft+=in[1].sum;
		//ans=std::max(ans,mm*2+i);
		if(mm*2+i>ans) ans=mm*2+i;
	}
	print(ans);
	return 0;
}
//wrong tanxin

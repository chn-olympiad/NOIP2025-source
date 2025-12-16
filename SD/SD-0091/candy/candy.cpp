#include<bits/stdc++.h>
using namespace std;
inline long long _(){
	long long f=1,x=0;
	char ch=getchar();
	while(ch<'0'||ch>'9'){
		if(ch=='-')f=-f;
		ch=getchar();
	}
	while(ch>='0'&&ch<='9'){
		x=x*10+ch-'0';
		ch=getchar();
	}
	return f*x;
}
inline void __(long long x,int opt){
	int top=0;
	char ch[85];
	if(x<0)putchar('-'),x=-x;
	do{
		ch[++top]=x%10+'0';
		x/=10;
	}while(x);
	for(int i=top;i>=1;i--)putchar(ch[i]);
	if(opt==1)putchar(' ');
	if(opt==2)putchar('\n');
}
int n;
long long m;
struct node{
	long long x,y;
}nd[100005];
bool cmp(node a,node b){
	return a.x<b.x;
}
long long pre[100005];
int main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	n=_();m=_();
	for(int i=1;i<=n;i++)nd[i].x=_(),nd[i].y=_();
	sort(nd+1,nd+n+1,cmp);
	long long minn=0x3f3f3f3f3f3f3f3f;
	for(int i=1;i<=n;i++)minn=min(minn,nd[i].x+nd[i].y);
	long long ans=0;
	for(int i=1;i<=n;i++)pre[i]=pre[i-1]+nd[i].x;
	for(int i=0;i<=n;i++){
		if(pre[i]<=m)ans=max(ans,i+((m-pre[i])/minn)*2ll);
	}
	__(ans,2);
}


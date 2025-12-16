#include<bits/stdc++.h>
#define db long double
#define ll long long
using namespace std;
ll read(){
	int f=1;ll x=0;char s=getchar();
	while(s<48||s>57){f=s=='-'?-1:1;s=getchar();}
	while(s>47&&s<58){x=x*10+(s&15);s=getchar();}
	return x*f;
}
const int N=1e5+5;
int n;ll m,tot,tmp;struct node{ll x,y;bool vis;}a[N],mn;
bool cmp1(const node &x,const node &y){return x.x+x.y!=y.x+y.y?x.x+x.y<y.x+y.y:x.x<y.x;}
bool cmp2(const node &x,const node &y){return x.x!=y.x?x.x<y.x:x.y<y.y;}

int main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	
	n=read();m=read();
	for(int i=1;i<=n;++i){
		a[i].x=read();
		a[i].y=read();
	}
	sort(a+1,a+n+1,cmp1);
	mn=a[1];
	sort(a+1,a+n+1,cmp2);
	for(int i=1;m>=0&&i<=n;++i)
		if(m>=a[i].x){
			if(a[i-1].x+a[i].x<mn.x+mn.y){
				m=m-a[i].x;
				a[i].vis=1;
				++tot;
			}
			else{m=m+a[i-1].x;--tot;break;}
		}
		else break;
	sort(a+1,a+n+1,cmp1);
	if(a[1].vis&&m>=a[1].y){m=m-a[1].y;++tot;}
	tmp=m/(a[1].x+a[1].y);tot=tot+(tmp<<1);
	m=m-tmp*(a[1].x+a[1].y);
	if(m>=a[1].x){m=m-a[1].x;++tot;}
	printf("%lld",tot);
	return 0;
}//Usami Sumireko,Violet_Detector
/*
*/

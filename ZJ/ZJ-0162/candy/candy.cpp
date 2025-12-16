#include<iostream>
#include<algorithm>
#include<queue>
#define int long long
const int N=1e5+10;
using namespace std;
namespace IO{
	int read(){
		int x=0,f=1;char ch=getchar();
		while(ch<'0'||ch>'9'){
			if(ch=='-')f=-f;
			ch=getchar();
		}
		while(ch>='0'&&ch<='9'){
			x=x*10+ch-'0';
			ch=getchar();
		}return x*f;
	}
	void print(int x){
		if(x<0){
			x=-x;
			putchar('-');
		}
		if(x>9)print(x/10);
		putchar(x%10+'0');
	}
}using namespace IO;
int n,m,ans;
struct Node{int x,y;}a[N];
bool cmp1(Node x,Node y){return x.x+x.y<y.x+y.y;}
bool cmp2(Node x,Node y){return x.x<y.x;}
bool operator<(Node x,Node y){
	if(x.x==y.x)return x.y>y.y;
	return x.x>y.x;
}
priority_queue<Node>q;
signed main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	n=read();m=read();int flag=1;
	for(int i=1;i<=n;i++){
		int x=read(),y=read();
		a[i]={x,y};q.push(a[i]);
		if(x!=y)flag=0;
	}sort(a+1,a+n+1,cmp1);
	int sum=a[1].x+a[1].y;
	if(flag){
		int op=m/sum;
		ans+=op*2;
		m-=op*sum;
		op=m/a[1].x;
		ans+=op;
		print(ans);return 0;
	}
	while(!q.empty()){
		Node now1=q.top();q.pop();
		if(q.empty()){q.push(now1);break;}
		if(now1.x+now1.y==sum){q.push(now1);break;}
		Node now2=q.top();q.pop();
		if(now2.x+now2.y==sum){q.push(now2);break;}
		if(m<now1.x+now2.x){q.push(now1);q.push(now2);break;}
		if(now1.x+now2.x>sum){q.push(now1);q.push(now2);break;}
		if(now1.x+now2.x==sum)
			if(min(now1.x,now2.x)<=min(now1.y,now2.y))
				{q.push(now1);q.push(now2);continue;}
		m-=(now1.x+now2.x);
		ans+=2;q.push({now1.y,now1.x});
		q.push({now2.y,now2.x});
	}
	int op=m/sum;
	ans+=op*2;
	m-=op*sum;
	while(!q.empty()){
		Node now=q.top();q.pop();
		if(m<now.x)break;
		m-=now.x;ans++;q.push({now.y,now.x});
	}
	print(ans);
	return 0;
}

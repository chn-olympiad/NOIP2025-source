#include<bits/stdc++.h>
#define int long long 
using namespace std;
int n,m;
const int N=2e5+100;
int sum[N];
struct node {
	int x,y;
}st[N];
int read() {
	int t=0,f=1;
	char ch=getchar();
	while(ch<'0'||ch>'9') {
		if(ch=='-') f=-f;
		ch=getchar();
	}
	while(ch>='0'&&ch<='9') {
		t=t*10+ch-'0';
		ch=getchar();
	}
	return t*f;
}
void write(int x) {
	if(x<0) {putchar('-');x=-x;}
	if(x>=10) {write(x/10);}
	putchar(char(x%10+'0')); 
}
signed main() {
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	n=read();m=read();
	for(int i=1;i<=n;i++) {
		st[i].x=read();st[i].y=read(); 
	}
	sort(st+1,st+1+n,[](node a,node b) {
		return a.x+a.y<b.x+b.y;
	});
	int sum1=st[1].x+st[1].y;
	sort(st+1,st+1+n,[](node a,node b) {
		return a.x<b.x;
	});//先贪心地按照x排序
	int pos=1,ans=0;
	for(int i=1;i<=n;i++) {
		sum[i]=sum[i-1]+st[i].x;
	} 
	for(int i=0;i<=n;i++) {
		if(m>=sum[i]) {  
			ans=max(ans,i+(m-sum[i])/sum1*2);
		}
	}
	cout<<ans<<endl;
	return 0;
} 
/*
能否直接比较大小啊
 
*/

#include <bits/stdc++.h>
using namespace std;
#define ll long long
const int N=100005;
ll read(){
	int x=0,f=1;
	char ch;
	ch=getchar();
	while(ch<'0'||ch>'9'){
		if(ch=='-')
		f*=-1;
		ch=getchar();
	}
	while(ch>='0'&&ch<='9'){
		x=(x<<3)+(x<<1)+(ch^48);
		ch=getchar();
	}
	return x*f;
}
struct Node{
	int x,y;
	int sum;
}a[N];
ll n,m,ans;
bool cmp1(Node p,Node q){
	return p.sum<q.sum;
}
bool cmp2(Node p,Node q){
	return p.x<q.x;
}
int main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	n=read(),m=read();
	for (int i=1;i<=n;i++){
		a[i].x=read();
		a[i].y=read();
		a[i].sum=a[i].x+a[i].y;
	}
	sort(a+1,a+n+1,cmp1);
	ll ma=a[1].sum;
	sort(a+1,a+n+1,cmp2);
	int num=0;
	for (int i=1;i<=n;i+=2){
		if(a[i].x+a[i+1].x<=ma){
			ans+=2;
			num+=a[i].x+a[i+1].x;
		}
		else if(a[i].x<=(m-num)%ma){
			ans++;
			num+=a[i].x;
		}
		else
		break;
	}
	ans+=(m-num)/ma*2;
	printf("%lld",ans);
	return 0;
}

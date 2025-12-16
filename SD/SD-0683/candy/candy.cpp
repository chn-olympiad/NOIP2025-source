#include<bits/stdc++.h>
#define int long long

using namespace std;
int const N=1e5+5;
int n,m,ans=0,cnt,sum=0;
int read(){
	int x=0,f=1;
	char ch=getchar();
	while(ch>'9'||ch<'0'){
		if(ch=='-')  f=-1;
		ch=getchar();
	}
	while(ch>='0'&&ch<='9'){
		x=x*10ll+ch-'0';
		ch=getchar();
	}
	return x*f;
}
struct node{
	int x,y;
}a[N];
bool cmp(node x,node y){
	return x.x<y.x;
}
/*
数据范围一眼贪心
猜测答案会从其中一个物品取若干个 
剩下的取0/1个
这取若干个的物品一定是x+y最小的
剩下的取1个的一定是按x排完序后前若干个 
*/
signed main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	n=read(),m=read();
	for(int i=1;i<=n;i++){
		a[i].x=read(),a[i].y=read();
		if(sum==0){
			sum=a[i].x+a[i].y;
		}
		sum=min(sum,a[i].x+a[i].y);
	}
	sort(a+1,a+1+n,cmp);
	ans=m/sum*2;
	for(int i=1;i<=n;i++){
		m-=a[i].x;
		ans=max(ans,m/sum*2+i);
	}
	cout<<ans<<'\n';
	return 0;
	
} 

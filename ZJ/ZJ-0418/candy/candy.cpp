#include<bits/stdc++.h>
using namespace std;
#define inf 1e18-1
#define ll long long
inline ll read(){
	ll f=1,x=0;
	char ch=getchar();
	while(ch>'9'||ch<'0'){
		if(ch=='-')	f=-f;
		ch=getchar();
	}
	while(ch>='0'&&ch<='9')	x=x*10+ch-'0',ch=getchar();
	return x*f;
}
inline void write(ll x){
	if(x<0)	x=-x,putchar('-');
	if(x>9)	write(x/10);
	putchar(x%10+'0');
	return;
}
struct Murasame{
	int x,y;
	int vis;
	ll sum;
}a[100001];
int n;
ll m;
bool cmp(Murasame x,Murasame y){return x.x<y.x;}
int main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	n=read(),m=read();
	int t=m;
	for(int i=1;i<=n;i++)	a[i].x=read(),a[i].y=read(),a[i].sum=a[i].x+a[i].y,a[i].vis=0;
	ll minn=inf,pos=-1;
	for(int i=1;i<=n;i++){
		if(a[i].sum<minn)	minn=a[i].sum,pos=i;
	}
	a[pos].vis=1;
	int ans1=0;
//	cout<<a[pos].x<<" "<<a[pos].y<<endl;
	sort(a+1,a+1+n,cmp);
	for(int i=1;i<=n;i++)
		if(a[i].vis==1){
			pos=i;
			break;
		}
//	for(int i=1;i<=n;i++)	cout<<a[i].x<<" "<<a[i].y<<endl;
//	for(int i=1;i<=n;i++){
//		if(i==pos)	continue;
//		if(a[i].x<a[pos].x||a[i].x<a[pos].y)	ans1++,m-=a[i].x,cout<<i<<endl;
//	}
//	ans1+=2*(m/a[pos].sum),m=m%a[pos].sum;
//	if(m>=a[pos].x)	ans1++;
//	int ans2=0;
//	m=t;
//	ans2+=2*(m/a[pos].sum),m=m%a[pos].sum;
//	for(int i=1;i<=n;i++){
//		if(m>=a[i].x)	m-=a[i].x,ans2++;
//	}
//	write(max(ans1,ans2));
	int now=m;
	int cnt=0,ans=0;
	for(int i=1;i<=n;i++){
		if(i==pos)	continue;
		if(now>=a[i].x)	now-=a[i].x,cnt++;
		int s=now;
		int t=2*(s/a[pos].sum);
		s=s%a[pos].sum;
		if(s>=a[pos].x)	t++;
		ans=max(ans,cnt+t);
	}
	int q=m;
	int ss=2*(q/a[pos].sum);
	q%=a[pos].sum;
	for(int i=1;i<=n;i++){
		if(a[i].x<=q)	ss++,q-=a[i].x;
		else break;	
	}
//	cout<<a[pos].sum<<endl;
	write(max(ans,ss));
	return 0;
}

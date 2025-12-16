#include<bits/stdc++.h>
#define int long long
using namespace std;
inline int read(){
	int x=0,f=1;
	char ch=getchar();
	while(ch<'0'||ch>'9'){
		if(ch=='-') f=-1;
		ch=getchar();
	}
	while(ch>='0'&&ch<='9'){
		x=(x<<1)+(x<<3)+ch-'0';
		ch=getchar();
	}
	return x*f;
}
inline void write(int x){
	if(x<0) putchar('-'),x=-x;
	if(x>9) write(x/10);
	putchar(x%10+'0');
}
const int N=1e5+5;
struct node{
	int x,y;
}a[N];
bool cmp(node a,node b){
	return a.x+a.y<b.x+b.y;
}
bool cmp2(node a,node b){
	return a.x<b.x;
}
int f[N];
signed main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	int n=read(),m=read(),ANS=0;
	for(int i=1;i<=n;i++) a[i].x=read(),a[i].y=read();
	sort(a+1,a+n+1,cmp);
	int ans=0,p=a[1].x+a[1].y,now=0,ps=1;
	sort(a+1,a+n+1,cmp2);
	for(int i=1;i<=n;)
		if(i<n&&a[i].x+a[i+1].x<=p&&now+a[i].x+a[i+1].x<=m){
			now+=a[i].x+a[i+1].x;
			ps=max(ps,i+2);
			ans+=2;
			i=i+2;
		}
		else break;
	int lst=m-now,cn=lst/p;
//	cout<<cn<<" "<<ps<<'\n';
	lst-=cn*p;
	ans+=2*cn;
	for(int i=ps;i<=n;i++)
		if(a[i].x<=lst) lst-=a[i].x,++ans;
		else break;
	ANS=max(ANS,ans);
	for(int s=max(0ll,cn-50);s*p<=m&&s<=cn+50;s++){
		int now=m-s*p,rs=s*2;
		for(int i=1;i<=n;i++)
			if(now-a[i].x>=0) now-=a[i].x,rs++;
			else{
//				if(rs==83) cout<<i<<'\n';
				break;
			}
//		if(rs==83) cout<<s<<' '<<now<<' '<<'\n';
		ANS=max(ANS,rs);
	}
	write(ANS);
	return 0;
}

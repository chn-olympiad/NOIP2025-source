#include<bits/stdc++.h>
#define int long long
using namespace std;
inline int read(){
	char c=getchar();
	int ans=0,f=1;
	while(c<48||c>57) (c==45?f=-1:1),c=getchar();
	while(c>=48&&c<=57) ans=(ans<<1)+(ans<<3)+(c^48),c=getchar();
	return ans*f;
}
const int N=1e5+10;
int n,m,b[N],cnt;
struct node{
	int a,b;
	bool operator <(const node &x) const{
		if (a+b==x.a+x.b) return a>x.a;
		return a+b<x.a+x.b;
	}
}a[N];
inline bool cmp(node a,node b){
	if (a.a==b.a) return a.b<b.b;
	return a.a<b.a;
}
#define lc ls[k]
#define rc rs[k]
struct tree{
	int t[N*50],ls[N*50],rs[N*50],root,cnt; 
	void change(int &k,int l,int r,int x,int p){
		if (!k) k=++cnt;
		t[k]+=p;
		if (l==r) return ;
		int mid=l+r>>1;
		if (x<=mid) change(lc,l,mid,x,p);
		else change(rc,mid+1,r,x,p);
	}
	int ask(int k,int l,int r,int l1,int r1){
		if (!k||l1>r1) return 0;
		if (l1<=l&&r1>=r) return t[k];
		int mid=l+r>>1,ans=0;
		if (l1<=mid) ans+=ask(lc,l,mid,l1,r1);
		if (r1>mid) ans+=ask(rc,mid+1,r,l1,r1);
		return ans;
	}
}t[2];
main(){
//	system("fc candy3.ans candy.out");
//	freopen("candy.in","r",stdin);
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	n=read(),m=read();
	for (int i=1;i<=n;i++) a[i]={read(),read()};
	sort(a+1,a+n+1);
	sort(a+2,a+n+1,cmp);
	int sum=0,ans=m/(a[1].a+a[1].b)*2;
	int mx=1000000000ll+10;
	for (int i=2;i<=n;i++){
		int x=a[i].a,y=a[i].b;
		if (x>m||x>a[1].a+a[1].b) break;
		m-=x,sum++;
		int xxx=m%(a[1].a+a[1].b);
		t[0].change(t[0].root,1,mx,y,1),t[1].change(t[1].root,1,mx,y,y);
		int l=1,r=mx,xx=0;
		while(l<=r){
			int mid=l+r>>1;
			if (t[1].ask(1,1,mx,1,mid)<=xxx) xx=mid,l=mid+1;
			else r=mid-1; 
		}
		ans=max(ans,sum+m/(a[1].a+a[1].b)*2+t[0].ask(1,1,mx,1,xx));
	//	cout <<m%(a[1].a+a[1].b)<<endl;
	/*	b[cnt+1]=b[cnt]+a[i].b,cnt++;
		int l=1,r=cnt,xx=-1;
		while(l<=r){
			int mid=l+r>>1;
			if (b[mid]<=xxx) xx=mid,l=mid+1;
			else r=mid-1; 
		}
		if (xx==-1) continue;
		ans=max(ans,sum+xx+m/(a[1].a+a[1].b)*2);*/
	}
//	cout <<m<<endl; 
	cout <<ans;
	return 0;
}
//NOIP 2025 RP++
//NOIP 2025 RP++
//NOIP 2025 RP++
//NOIP 2025 RP++
//NOIP 2025 RP++


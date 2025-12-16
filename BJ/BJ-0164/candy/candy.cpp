#include<bits/stdc++.h>
#define int long long
#define rep(i,a,b) for(int i=(a);i<=(b);i++)
#define per(i,a,b) for(int i=(a);i>=(b);i--)
using namespace std;
inline int read(){
	int x=0,f=1; char ch=getchar();
	while(!isdigit(ch)){if(ch=='-') f=-1; ch=getchar();}
	while(isdigit(ch)) x=x*10+ch-'0',ch=getchar();
	return x*f;
}
const int N=2e5+5;
struct node{
	int a,b;
}p[N];
bool cmp1(node i,node j){
	return i.a<j.a;
}
int n,m,a[N],b[N],s[N],cnt,vis[N];
signed main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	n=read(),m=read();
	rep(i,1,n) p[i].a=read(),p[i].b=read();
	int mn=LLONG_MAX,pmn;
	sort(p+1,p+n+1,cmp1);
	rep(i,1,n){
		s[i]=p[i].a+p[i].b;
		if(mn>s[i]){
			mn=min(mn,s[i]);
			pmn=i; 
		}       
	}
	// rep(i,1,n) cout<<p[i].a<<" "<<p[i].b<<endl;
	int sum=0,ed,flag=0;
	// cout<<pmn<<" "<<p[pmn].a<<" "<<p[pmn].b<<endl
	int ans,mx=0;
	mx=2*((m)/s[pmn]);
	rep(i,1,n){
		sum+=p[i].a;
		cnt++;
		ans=cnt+2*((m-sum)/s[pmn]);
		mx=max(ans,mx);
	}
	cout<<mx<<endl;
	return 0;
}
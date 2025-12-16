#include<cstdio>
#include<vector>
#include<iostream>
#define ll long long
#define ull unsigned long long
#define fr(i,a,b) for(int i=a;i<=b;i++)
char Begin;
ll read(){
	ll num=0,f=1;
	char ch;ch=getchar();
	while((ch<48||ch>57)&&ch!='-')ch=getchar();
	if(ch=='-')ch=getchar(),f=-1;
	while(ch>47&&ch<58){
		num=(num<<1)+(num<<3)+(ch^48);
		ch=getchar();
	}return num*f;
}
ll max(ll x,ll y){return x>y?x:y;}
ll min(ll x,ll y){return x<y?x:y;}
const int N=5e4+15;
int n,m,mx;
ll a[N],s[N];
struct Ask{int l,r,id;}q[1050];
namespace Subtask1{
	std::vector<ll>S[N];
	ll f[N];
	int h,t,d[N];
	void work(){
		fr(i,1,n)S[i].push_back(0);
		fr(k,1,mx){
			h=1,t=0;
			for(int l=1,r=k;r<=n;l++,r++){
				while(h<=t&&d[h]+k<=l)h++;
				f[l]=s[r]-s[l-1];
				while(h<=t&&f[d[t]]<=f[l])t--;
				d[++t]=l,S[l].push_back(f[d[h]]);
			}
			for(int l=n-k+2;l<=n;l++){
				while(h<=t&&d[h]+k<=l)h++;
				S[l].push_back(f[d[h]]);
			}
		}
		fr(k,1,m){
			ull ans=0;
			fr(i,1,n){
				ll mx=-1e18;
				fr(j,q[k].l,q[k].r)mx=max(mx,S[i][j]);
				ans^=(ull)mx*i;
			}printf("%llu\n",ans);
		}
	}
}
namespace Subtask2{
	bool check(){
		fr(i,1,m)if(q[i].l!=q[i].r)return 0;
		return 1;
	}
	ll f[N];
	int h,t,d[N];
	void work(){
		fr(k,1,m){
			ull ans=0;
			h=1,t=0;
			for(int l=1,r=q[k].l;r<=n;l++,r++){
				while(h<=t&&d[h]+q[k].l<=l)h++;
				f[l]=s[r]-s[l-1];
				while(h<=t&&f[d[t]]<=f[l])t--;
				d[++t]=l,ans^=(ull)f[d[h]]*l;
			}
			for(int l=n-q[k].l+2;l<=n;l++){
				while(h<=t&&d[h]+q[k].l<=l)h++;
				ans^=(ull)f[d[h]]*l;
			}printf("%llu\n",ans);
		}
	}
}
char End;
int main(){
	// std::cerr<<(&End-&Begin)/1024/1024<<std::endl;
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	n=read();
	fr(i,1,n){
		a[i]=read();
		s[i]=s[i-1]+a[i];
	}m=read();
	fr(i,1,m){
		q[i].l=read();
		q[i].r=read();
		mx=max(mx,q[i].r);
		q[i].id=i;
	}
	if(Subtask2::check()){Subtask2::work();return 0;}
	Subtask1::work();
}
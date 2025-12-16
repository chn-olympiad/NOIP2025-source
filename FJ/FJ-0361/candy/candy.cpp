#include<bits/stdc++.h>
using namespace std;
#define N 100005
typedef long long ll;
inline ll read(){
	register ll x=0,f=1;char ch=getchar();
	while(!isdigit(ch)){if (ch=='-')f=-1;ch=getchar();}
	while(isdigit(ch)){x=(x<<3ll)+(x<<1ll)+(ch^48);ch=getchar();}
	return x*f;
}
ll n,m,t,res;
bitset<N> f;
struct node{
	ll a,b;
}a[N];
inline bool cmp1(node a,node b){
	return (a.a+a.b)<(b.a+b.b);
}
inline bool cmp2(node a,node b){
	return a.a<b.a;
}
ll ans=0,anss=0;
int main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	n=read();t=m=read();
	for(int i=1;i<=n;i++){
		a[i].a=read();a[i].b=read();
	}
	sort(a+1,a+n+1,cmp1);
	res=(m/(a[1].a+a[1].b))*2;
	ll sum1=a[1].a+a[1].b;
	sort(a+1,a+n+1,cmp2);
	for(ll i=res;i>=res-1500&&i;i-=2){
		f=0;
		ans=i;
		m=t-((ans/2)*sum1);
		for(int i=1;i<=n;i++){
			if (m>=a[i].a)m-=a[i].a,ans++,f[i]=1;
		}
		for(int i=1;i<=n;i++){
			if (m>=a[i].b&&f[i])m-=a[i].b,ans++;
		}
		anss=max(anss,ans);
	}
	cout<<anss<<'\n'; 
	return 0;
}

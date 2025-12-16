#include <iostream>
#include <algorithm>
#include <cstdio>
#define ll long long
using namespace std;
inline void read(ll &x){
	char ch=getchar();
	ll s=0,w=1;
	while(ch>'9' || ch<'0'){w*=-1,ch=getchar();}
	while(ch<='9' && ch>='0'){s=s*10+ch-'0';ch=getchar();}
	x=s*w;
}
ll n,minn=-1,k,ma1;
ll m,ans=0;
struct aaa{
	ll suma,a1,id;
	bool flag=false;
}a[100001];
bool cmp1(aaa x,aaa y){
	return (x.suma<y.suma);
}
bool cmp2(aaa x,aaa y){	
	return (x.a1<y.a1);
}
int main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	read(n),read(m);
	for(ll i=1;i<=n;i++){
		read(a[i].a1),read(a[i].suma);
		a[i].suma+=a[i].a1;
		a[i].id=i;
		if(minn==-1){
			minn=a[i].suma;
			k=i;
			ma1=a[i].suma-a[i].a1;
		}
		else if(minn==a[i].suma){
			if(a[k].a1>a[i].a1){
				k=i;
				ma1=a[i].suma-a[i].a1;
			}
		}
		else if(minn>a[i].suma){
			minn=a[i].suma;
			k=i;
			ma1=a[i].suma-a[i].a1;
		}
	}
	ll kk=minn/2;
	sort(a+1,a+1+n,cmp2);
	ll x=1;
	while(a[x].a1<=kk){
		m-=a[x].a1;
		ans++;
		a[x].flag=true;
		a[x].suma-=a[x].a1;
		x++;
		if(x>n)break;
	}

	sort(a+1,a+1+n,cmp1);
	for(int i=1;i<=n;i++){
		if(a[i].suma>ma1 || !a[i].flag)break;
		ans+=1;
		m-=a[i].suma;
		}
		ans+=(m/minn)*2;
		m%=minn;
		if(m>=minn-ma1) ans++;
		cout<<ans;
		return 0;

}

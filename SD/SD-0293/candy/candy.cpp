#include<iostream>
#include<algorithm>
#include<cmath>
#include<cstring>
#include<cstdio>
#include<map>
#include<vector>
#include<set>
#include<ctime>
#include<climits>
#include<random>
#define ll long long
#define pb push_back
#define mk make_pair
#define file(x) freopen(x".in","r",stdin);freopen(x".out","w",stdout);
using namespace std;
const int N=1e5+5;
const int mod=998244353;
ll read(){
	ll x=0,w=1;char ch=getchar();
	while(ch<'0'||ch>'9'){if(ch=='-'){w=-1;}ch=getchar();}
	while(ch<='9'&&ch>='0'){x=x*10+(ch-'0');ch=getchar();}
	return x*w;
}
ll n,m,val[N],vis[N];
struct node{
	int x,y;
}a[N];
ll minn=1e18,ans;
bool cmp(node f,node s){
	if(f.x==s.x) return f.y<s.y;
	else return f.x<s.x; 
}
int main(){
//	int t1=clock();
	file("candy");
	n=read();m=read();
	for (int i=1;i<=n;i++){
		a[i].x=read();a[i].y=read();
		val[i]=a[i].x+a[i].y;
		minn=min(minn,val[i]);
	}
	ll i=1; 
	ll m2=m-(m/minn-1)*minn,ans2=(m/minn-1)*2;
	ll m3=m-(m/minn-2)*minn,ans3=(m/minn-2)*2;
	ll m4=m-(m/minn-3)*minn,ans4=(m/minn-3)*2;
	ll m5=m-(m/minn-4)*minn,ans5=(m/minn-4)*2;
	ll m6=m-(m/minn-5)*minn,ans6=(m/minn-5)*2;
	ll m7=m-(m/minn-6)*minn,ans7=(m/minn-6)*2;
	ll m8=m-(m/minn-7)*minn,ans8=(m/minn-7)*2;
	ll m9=m-(m/minn-8)*minn,ans9=(m/minn-8)*2;
	ll m10=m-(m/minn-9)*minn,ans10=(m/minn-9)*2;
	ll m11=m-(m/minn-10)*minn,ans11=(m/minn-10)*2;
	ll m12=m-(m/minn-11)*minn,ans12=(m/minn-11)*2;
	ll m13=m-(m/minn-12)*minn,ans13=(m/minn-12)*2;
	ll m14=m-(m/minn-13)*minn,ans14=(m/minn-13)*2;
	ll m15=m-(m/minn-14)*minn,ans15=(m/minn-14)*2;
	ans+=(m/minn)*2;
	m-=(m/minn)*minn;
	sort(a+1,a+1+n,cmp);
	while(true){
		if(i>n) break;
		if(m-a[i].x<0) break;
		m-=a[i].x;
		ans++;
		i++;
		vis[i]=1;
		if(m==0) break;
	}
	ll sum=0,res=0;
	for (int i=1;i<=n;i++){
		res+=a[i].x;
		sum++;
		if(res<=minn&&m2-res>=0){
			m2-=res;
			ans2+=sum;
			sum=0;
			res=0;
		}
	}
	sum=0,res=0;
	for (int i=1;i<=n;i++){
		res+=a[i].x;
		sum++;
		if(res<=minn&&m3-res>=0){
			m3-=res;
			ans3+=sum;
			sum=0;
			res=0;
		}
	}
	sum=0,res=0;
	for (int i=1;i<=n;i++){
		res+=a[i].x;
		sum++;
		if(res<=minn&&m4-res>=0){
			m4-=res;
			ans4+=sum;
			sum=0;
			res=0;
		}
	}
	sum=0,res=0;
	for (int i=1;i<=n;i++){
		res+=a[i].x;
		sum++;
		if(res<=minn&&m5-res>=0){
			m5-=res;
			ans5+=sum;
			sum=0;
			res=0;
		}
	}
	sum=0,res=0;
	for (int i=1;i<=n;i++){
		res+=a[i].x;
		sum++;
		if(res<=minn&&m6-res>=0){
			m6-=res;
			ans6+=sum;
			sum=0;
			res=0;
		}
	}
	sum=0,res=0;
	for (int i=1;i<=n;i++){
		res+=a[i].x;
		sum++;
		if(res<=minn&&m7-res>=0){
			m7-=res;
			ans7+=sum;
			sum=0;
			res=0;
		}
	}
	sum=0,res=0;
	for (int i=1;i<=n;i++){
		res+=a[i].x;
		sum++;
		if(res<=minn&&m8-res>=0){
			m8-=res;
			ans8+=sum;
			sum=0;
			res=0;
		}
	}
	sum=0,res=0;
	for (int i=1;i<=n;i++){
		res+=a[i].x;
		sum++;
		if(res<=minn&&m9-res>=0){
			m9-=res;
			ans9+=sum;
			sum=0;
			res=0;
		}
	}
	sum=0,res=0;
	for (int i=1;i<=n;i++){
		res+=a[i].x;
		sum++;
		if(res<=minn&&m10-res>=0){
			m10-=res;
			ans10+=sum;
			sum=0;
			res=0;
		}
	}
	sum=0,res=0;
	for (int i=1;i<=n;i++){
		res+=a[i].x;
		sum++;
		if(res<=minn&&m11-res>=0){
			m11-=res;
			ans11+=sum;
			sum=0;
			res=0;
		}
	}
	sum=0,res=0;
	for (int i=1;i<=n;i++){
		res+=a[i].x;
		sum++;
		if(res<=minn&&m12-res>=0){
			m12-=res;
			ans12+=sum;
			sum=0;
			res=0;
		}
	}
	sum=0,res=0;
	for (int i=1;i<=n;i++){
		res+=a[i].x;
		sum++;
		if(res<=minn&&m13-res>=0){
			m13-=res;
			ans13+=sum;
			sum=0;
			res=0;
		}
	}
	sum=0,res=0;
	for (int i=1;i<=n;i++){
		res+=a[i].x;
		sum++;
		if(res<=minn&&m14-res>=0){
			m14-=res;
			ans14+=sum;
			sum=0;
			res=0;
		}
	}
	sum=0,res=0;
	for (int i=1;i<=n;i++){
		res+=a[i].x;
		sum++;
		if(res<=minn&&m15-res>=0){
			m15-=res;
			ans15+=sum;
			sum=0;
			res=0;
		}
	}
	cout<<max(max(ans,max(ans3,max(ans4,max(ans5,max(ans6,max(ans7,max(ans8,max(ans9,max(ans11,max(ans12,max(ans13,max(ans14,max(ans15,ans10))))))))))))),ans2)<<"\n";
//	int t2=clock();
//	cout<<t2-t1<<"\n";
	return 0;
}
/*
4 30
1 55
6 9
7 30
7 30
*/

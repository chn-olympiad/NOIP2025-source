#include <bits/stdc++.h>
#define For(i,l,r) for(int i=(l);i<=(r);i++)
#define int long long 
using namespace std;
inline int read(){
	int x=0,f=1; char ch=getchar();
	while(!isdigit(ch)){if(ch=='-') f=-1; ch=getchar();}
	while(isdigit(ch)) {x=x*10+ch-'0'; ch=getchar();}
	return x*f;
}
const int N=1e5+10,inf=1e18;
int n,m,ans;
struct nd{int x,y,z;} r[N];

signed main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	n=read(); m=read();
	For(i,1,n){
		r[i].x=read(); r[i].y=read();
		r[i].z=r[i].x+r[i].y;
	}
	sort(r+1,r+n+1,[](nd r1,nd r2){
		return r1.z<r2.z;
	});
	int z1=r[1].z;
	sort(r+1,r+n+1,[](nd r1,nd r2){
		return r1.x<r2.x;
	});
	// For(i,1,n){
	// 	cout<<r[i].x<<" "<<r[i].y<<endl;
	// }
	int sum=0,k=0;
	For(i,1,n){
		if(r[i].x<=z1*1.0/2) sum+=r[i].x,k++;
		else break;
	}
	int g=ceil(sum*1.0/z1);
	// cout<<z1<<" "<<sum<<" "<<k<<" "<<g<<endl;

	ans=((m-sum)/z1)*2;
	m-=(int)((m-sum)/z1)*z1+sum;

	// cout<<m<<endl;
	int v=0;
	For(i,k+1,n){
		if(r[i].x<=m) m-=r[i].x,v++;
		else break;
	}

	printf("%lld\n",ans+k+v);


	return 0;
}
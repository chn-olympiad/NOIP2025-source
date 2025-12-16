#include<bits/stdc++.h>
#define N 100100
#define int64 long long
using namespace std;
inline int64 read(){
    int64 x=0,f=1;char ch=getchar();
    while(ch<'0'||ch>'9'){if(ch=='-')f=-1;ch=getchar();}
    while(ch>='0'&&ch<='9')x=x*10+ch-'0',ch=getchar();
    return x*f;
}
int64 n,m;
struct node{
	int64 x,y,i;
	bool operator<(const node b)const {
		return x<b.x;
	}
}a[N];
int64 vis[N];
int64 Minnum=0;
int64 ans=0;
int main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	n=read();m=read();
	a[0].x=a[0].y=2100000000;
	for(int64 i=1;i<=n;i++){
		a[i].x=read(),a[i].y=read();
		if(a[i].x+a[i].y<a[Minnum].x+a[Minnum].y)
			Minnum=i;
	}
	Minnum=a[Minnum].x+a[Minnum].y;
	sort(a+1,a+1+n);
	for(int64 i=1;i<=n;i++){
		if(2ll*a[i].x>=Minnum){
			ans+=2ll*(m/Minnum);
			m%=Minnum;
			if(m<a[i].x&&i>1&&m+a[i-1].x>=Minnum){
				ans++;break;
			}
		}
		if(m>=a[i].x)ans++,m-=a[i].x;
		else break;
	}
	cout<<ans;
}


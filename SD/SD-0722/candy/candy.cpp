#include<bits/stdc++.h>
using namespace std;
#define int long long
inline int read(){
	int sum=0,f=1;char c=getchar();
	while(c>'9'||c<'0'){if(c=='-') f=-1;c=getchar();}
	while(c>='0'&&c<='9'){sum=(sum<<1)+(sum<<3)+(c^'0');c=getchar();}
	return sum*f;
}
struct aa{
	int x,y,vis;
}a[100500];
bool cmt2(aa x,aa y){
	return x.x<y.x;
}
signed main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	//system("fc candy.out candy.ans");
	int n=read(),m=read(),ans=0,mins=0x3fffffff,minid=0;
	for(int i=1;i<=n;++i){
		a[i].x=read(),a[i].y=read();
		if(a[i].x+a[i].y<mins||(a[i].x+a[i].y==mins&&a[i].x<a[minid].x)){
			mins=a[i].x+a[i].y;
			minid=i;
		}
	}
	int yy=a[minid].y,lst=0;
	sort(a+1,a+n+1,cmt2);
	for(int i=1;i<=n;++i){
		if(a[i].x>mins/2) break;
		if(m>=a[i].x){
			++ans;
			m-=a[i].x;
			lst=a[i].x;
		}
	}
	ans+=m/mins*2;
	m%=mins;
	if(m+lst>mins){
		++ans;
		m=(m+lst)%mins;
	}
	for(int i=1;i<=n;++i){
		if(a[i].x<=yy) continue;
		if(m>=a[i].x){
			++ans;
			m-=a[i].x;
		}
	}
	cout<<ans;
}


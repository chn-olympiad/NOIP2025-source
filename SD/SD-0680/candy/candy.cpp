#include<bits/stdc++.h>
#define int long long
using namespace std;
const int N=1e6+5;
inline int qread(){
	#define qr qread()
	int x=0,t=1,c=getchar();
	while(c<'0'||c>'9'){
		t^=(c=='-');
		c=getchar();
	}
	while(c>='0'&&c<='9'){
		x=(x<<3)+(x<<1)+c-'0';
		c=getchar(); 
	}
	return (t?x:-x); 
}
inline void qwrite(int x){
	#define qw(_) qwrite(_)
	#define qws(_) qw(_),putchar(' ')
	#define qwe(_) qw(_),putchar('\n')
	if(x<0) putchar('-'),x=-x;
	if(x>9) qw(x/10);
	putchar(x%10+'0');
	return;
}
struct node{
	int x,y;
}a[N];
inline bool cmp(node a,node b){
	return (a.x==b.x?a.y<b.y:a.x<b.x);
}
signed main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	int n=qr,m=qr;
	node minn;
	int minid=0;
	for(int i=1;i<=n;i++) a[i]={qr,qr};
	sort(a+1,a+n+1,cmp);
	for(int i=1;i<=n;i++){
		if(a[i].x+a[i].y<minn.x+minn.y||(a[i].x+a[i].y==minn.x+minn.y&&a[i].x<minn.x)){
			minn=a[i];
			minid=i;
		}
	}
	int ans=m/(minn.x+minn.y)*2;
	int tmp=m/(minn.x+minn.y);
	m-=tmp*(minn.x+minn.y);
	int x=minn.y,y=minn.x;
	if(m>=minn.x){
		m-=minn.x;
		ans++;
		swap(x,y);
	}
	int maxans=ans;
	for(int i=1;i<=n;i++){
		if(i==minid) continue;
		if(a[i].x>m){
			if(a[i].x>m+x){
				m+=x;
				if(a[i].x>m+y) break;
				else{
					ans-=1;
					m=m+y-a[i].x;
				}
			}
			else{
				m=m+x-a[i].x;
				swap(x,y);
			}
		}
		else{
			m-=a[i].x;
			ans++;
		}
		maxans=max(maxans,ans);
	}
	qw(maxans);
	return 0;
}

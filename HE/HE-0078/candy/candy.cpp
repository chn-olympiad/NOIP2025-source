#include<bits/stdc++.h>
#define int long long
using namespace std;
inline int read() {
	int s=0,w=1;char c=getchar();
	while(c<'0'||c>'9'){if(c=='-')w=-1;c=getchar();}
	while(c>='0'&&c<='9'){s=s*10+c-'0';c=getchar();}
	return s*w;
}
int n,m;
struct node{int x,y,id;}d[100050];
bool Cmp(node a,node b){return a.x<b.x;}
signed main() {
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	n=read();m=read();int pos=1;
	for(int i=1;i<=n;i++) {
		d[i].x=read();
		d[i].y=read();
		d[i].id=i;
		if(d[i].x+d[i].y<d[pos].x+d[pos].y) pos=i;
	}
	int nw=m;
	int ans=m/(d[pos].x+d[pos].y)*2;
	nw=m%(d[pos].x+d[pos].y);
	int zt=0;
	if(nw>=d[pos].x) {
		zt=1;
		ans++;
		nw-=d[pos].x;
	}
	int mx=d[pos].x;
	int my=d[pos].y;
//	cout<<"nw="<<nw<<" zt="<<zt<<" ans="<<ans<<" mx="<<mx<<" my="<<my<<"\n";
	sort(d+1,d+1+n,Cmp);
	for(int i=1;i<=n;i++) {
		if(d[i].id==pos) continue;
		int tmp=0;
		if(zt==1) tmp=mx;
		else tmp=my;
		if(nw>=d[i].x) {
			nw-=d[i].x;
			ans++;
		}
		else if(tmp>d[i].x) {
			zt=(zt^1);
			nw=nw+tmp-d[i].x; 
		}
		else if(i+1<=n&&d[i].id!=pos&&d[i+1].id!=pos&&d[i].x+d[i+1].x<mx+my) {
			nw=nw+mx+my-d[i].x-d[i+1].x;
			i++;
		}
//		cout<<i<<" x="<<d[i].x<<":nw="<<nw<<" zt="<<zt<<" ans="<<ans<<"\n";
	}
	printf("%lld\n",ans);
	return 0;
}
/*
2 10
4 1
3 3

4

3 15
1 7
2 3
3 1

8
*/

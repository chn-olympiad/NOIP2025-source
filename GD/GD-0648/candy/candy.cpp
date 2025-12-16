#include<bits/stdc++.h>
using namespace std;
struct point{
	long long x1;long long y1;
}a[100001];
struct line{
	long long jz;int wz;
}b[100001];line c[100001];
long long d[100001];bool p[100001];
bool cmp(const line &x,const line &y)
{
	return x.jz<y.jz;
}
bool cmp2(const point &x,const point &y)
{
	return x.x1<y.x1;
}
//priority_queue<int,vector<int>,greater<int>> s;
int main()
{
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	int n;long long m;int ant=0,aut=0;int ans=0;
	cin>>n>>m;
	for(int i=1;i<=n;i++) {
		int a2,b2;
		cin>>a2>>b2;
		a[i].x1=a2;a[i].y1=b2;
		if(a2<=b2) {
			b[++ant].jz=a2;b[ant].wz=i;
		}
		c[++aut].jz=max(a2,b2);c[aut].wz=i;
		d[i]=a2+b2;
	}
	sort(b+1,b+1+ant,cmp);
	sort(c+1,c+1+aut,cmp);
	sort(d+1,d+1+n);
	int l=1;
	while(b[l].jz+b[l+1].jz<=d[1] && (l+1)<=ant) {
		m-=b[l].jz+b[l+1].jz;
		ans+=2;
		a[b[l].wz].x1=max(a[b[l].wz].x1,a[b[l].wz].y1);
		a[b[l+1].wz].x1=max(a[b[l+1].wz].x1,a[b[l+1].wz].y1);
		l+=2;
	}
	int ik=a[1].x1;
	for(int i=1;i<=n;i++) {
		if(a[i].x1<=ik && i!=l) ik=a[i].x1;
	}
	if(b[l].jz+ik<d[1] ) {
		m-=b[l].jz+ik;
		ans+=2;
	}
	ans+=(m/d[1])*2;
	m%=d[1];
	sort(a+1,a+1+n,cmp2);
	if(m==0) {
		cout<<ans<<endl;
		return 0;
	}
	else {
		ans+=m/a[1].x1;
		m%=a[1].x1;
		cout<<ans<<endl;
		return 0;
	}
	return 0;
}

#include <bits/stdc++.h>
using namespace std;
#define int long long
namespace io{
	inline int read(){
		int ret=0,f=1;
		char ch=getchar();
		for (;ch<'0'||ch>'9';ch=getchar()) if (ch=='-') f=0;
		for (;ch>='0'&&ch<='9';ch=getchar()) ret=ret*10+(ch^48);
		return f?ret:-ret;
	}
}
using namespace io;
struct can{
	int x,y,pos;
}a[100002];
bool cmp(can a,can b){
	return (a.x==b.x?a.y<b.y:a.x<b.x);
}
int n,m;
int avepos=1;
int ans,pos=1;
signed main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	cin>>n>>m;
	int pos=0;
	for (int i=1;i<=n;i++){
		cin>>a[i].x>>a[i].y;
		if (a[avepos].x+a[avepos].y>a[i].x+a[i].y){
			avepos=i;
		}
		a[i].pos=i;
	} 
	int avg=a[avepos].x+a[avepos].y;
	sort(a+1,a+1+n,cmp);
	int p=0;
	while (a[p].x+a[p].y!=avg) p++;	
	int f=0;
	for (int i=1;i<p;i+=2){
		pos=i;
		if (m<a[i].x) break;
		if (a[i].x+a[i+1].x>avg) break;
		if (m<a[i].x+a[i+1].x&&i!=p-1){
			m-=a[i].x,ans++,pos++;
			break;
		}
		if (m<a[i].x+a[i+1].x&&i==p-1) break;
		if (i==p-1&&a[i].x+a[i+1].x<avg){
			m-=a[i].x+a[i+1].x;
			ans+=2;
//			f=1;
			break;
		}
		
		ans+=2,m-=a[i].x+a[i+1].x;
	}
//	for (int i=1;i<=n;i++) cout<<a[i].x<<" "<<a[i].y<<endl;
	pos=ans;
//	cout<<a[avepos].x<<" "<<a[avepos].y<<endl;
//	cout<<m<<endl;
//	cout<<ans<<" "<<m<<endl;
	ans+=2*(m/avg),m=m-avg*(m/avg);
	
	int mn=1e18;
//	for (int i=1;i<=n;i++){
//		if (i<p) a[i].x=a[i].y;
//	}
//	if (a[p].y>a[p+1].x) ans--,m+=a[p].y;
//	cout<<pos<<endl;
	for (int i=pos+1;i<=n;i++){
		
		if (m<a[i].x){
			pos=i;
			break;
		} 
		m-=a[i].x,ans++;
	}
	if (m+a[pos].x>=avg) ans++;
//	cout<<m<<endl;
//	for (int i=p+f;i<=n;i++){
//		if (m<a[i].x) break;
//		ans++,m-=a[i].x;
//	}
//	if (a[p])
//	if (m>=a[p].x) ans++,m-=a[p].x;
//	if (m>=a[p+1].x) ans++;
	cout<<ans<<endl;
	return 0;
}


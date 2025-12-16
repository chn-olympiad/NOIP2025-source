#include<bits/stdc++.h>
using namespace std;
long long n,m,ans=0;
struct E{
	long long x,y;
}a[100100];
//struct M{
//	long long d;
//	int e;
//}cnt[10010];
bool cmp(E b,E c){
	if(b.x==c.x)return b.y<c.y;
	return b.x<c.x;
}
//bool cmp2(M b,M c){
//	return b.d<c.d;
//}
bool cmp1(E b,E c){
	if((b.x+b.y)==(c.x+c.y))return b.x<c.x;
	return (b.x+b.y)<(c.x+c.y);
}
int main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	ios_base::sync_with_stdio(0);
	cin.tie(0);cout.tie(0);
	cin>>n>>m;
	bool f=0,k=0;
	long long minn=1e9+10;
	int cnt=0;
	for(int i=1;i<=n;i++){
		cin>>a[i].x>>a[i].y;
		minn=min(minn,min(a[i].x,a[i].y));
		if(a[i].x!=a[i].y)f=1;
		if(a[i].x<a[i].y)k=1;
	}
	if(f==0){
		cout<<m/minn;
		return 0;
	}
	else if(k==0){
		sort(a+1,a+n+1,cmp1);
		ans=m/(a[1].x+a[1].y);
		m%=(a[1].x+a[1].y);
		sort(a+1,a+n+1,cmp);
		for(int i=1;i<=n;i++){
			if(m-a[i].x>=0){
				m-=a[i].x;
				ans++;
				cout<<a[i].x<<'\n';
			}
			else {
				cout<<ans;
				break;
			}
		}
	}
//	else{
//		sort(a+1,a+n+1,cmp);
//		for(long long i=1;i<=100010;i++)cnt[i].d=1e9+10;
//		m-=a[1].x;
//		long long j=1;
//		cnt[j].d=a[1].y;
//		cnt[j].e=1;
//		long long i=1;
//		while(m>0){
//			sort(cnt+1,cnt+2*n+1,cmp);
//				if(cnt[1].d<=a[i+1].x){
//					m-=cnt[1].d;
//					if(m<0){
//						cout<<ans;
//						return 0;
//					}
//					ans++;
//					long long nu=cnt[1].d;
//					int num=cnt[1].e;
//					cnt[1].d=1e9+10;
//					if(nu==a[num].x){
//						j++;
//						cnt[j].d=a[num].y;
//						cnt[j].e=num;
//					}
//					else {
//						j++;
//						cnt[j].d=a[num].x;
//						cnt[j].e=num;
//					}
//				}
//				else if(cnt[1].d>a[i+1].x){
//					m-=a[i+1].x;
//					if(m<0){
//						cout<<ans;
//						return 0;
//					}
//					ans++;
//					j++;
//					cnt[j].d=a[i+1].y;
//					cnt[j].e=i+1;
//					i++;
//				}
//			}
//		}
	return 0;
}

#include<bits/stdc++.h>
#define int long long
using namespace std;
int n,m,ans,now,f;
struct A{
	int x,y,s,id;
}a[100005],mi;
bool cmp(A x,A y){
	return x.s<y.s;
}
bool cmp1(A x,A y){
	return x.x<y.x;
}
signed main() {
	ios::sync_with_stdio(false);
	cin.tie(0),cout.tie(0);
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	cin>>n>>m;
	for(int i=1;i<=n;i++){
		cin>>a[i].x>>a[i].y;
		a[i].s=a[i].x+a[i].y;
		a[i].id=i;
	}
	sort(a+1,a+1+n,cmp);
	ans=m/a[1].s*2;
	m%=a[1].s;
	mi=a[1];
	sort(a+1,a+1+n,cmp1);
	now=f=ans;
	swap(mi.x,mi.y);
	for(int i=1;i<=n;i++){
		if(mi.id==a[i].id) continue;
		ans=max(ans,now);
		if(m>=a[i].x){
			now++,m-=a[i].x;
			continue;
		}
		else{
			int k=(a[i].x-m)/mi.s,kk=(a[i].x-m)%mi.s;
			if(kk>0&&kk<=mi.x){
				now--;
				m+=mi.x;
				swap(mi.x,mi.y);
			}
			if(mi.x<kk&&kk<=mi.s) k+=2;
			if(k>now) break;
			else{
				m+=k*mi.s;
				now-=k*2; 
			}
		}
		if(m>=a[i].x) now++,m-=a[i].x;
	}
	cout<<max(ans,now);
	return 0;
}

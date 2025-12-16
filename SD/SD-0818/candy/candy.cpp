#include<bits/stdc++.h>
#define int long long
using namespace std;
const int maxn=1e5+5,inf=1e9+5;
struct f{
	int x,y,sum,vis;
}a[maxn];
bool cmp(f aa,f bb){
	return aa.sum<bb.sum;
}
bool cmp2(f aa,f bb){
	return aa.x<bb.x;
}
signed main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	int n,m;
	cin>>n>>m;
	for(int i=1;i<=n;i++){
		cin>>a[i].x>>a[i].y;
		a[i].sum=a[i].x+a[i].y;
	}
	if(n*m<=10000000){
		sort(a+1,a+n+1,cmp);
		int k=a[1].sum,now=m/k;
		int ans=0;
		sort(a+1,a+n+1,cmp2);
		for(int i=0;i<=now;i++){
			int mm=m,anss=0;
			mm-=i*k;
			anss+=i*2;
			for(int j=1;j<=n;j++){
				if(mm>=a[j].x){
					anss++;
					mm-=a[j].x;
				}
				else break;
			}
			if(ans<anss) ans=anss;
		}
		cout<<ans<<'\n';
		return 0;
	}
	sort(a+1,a+n+1,cmp);
	int ans=0;
	int k=a[1].sum;
	sort(a+1,a+n+1,cmp2);
	int now=0,lst=1;
	for(int i=1;i<=n;i++){
		if(now+a[i].x>k){
			if(i-lst>=2){
				ans+=i-lst;
				m-=now;
				now=0;
				lst=i;
				i--;
			}
			else break;
		}
		else now+=a[i].x;
	}
	for(int i=1;i<lst;i++) a[i].vis=1;
	ans+=m/k*2;
	m%=k;
//	cout<<m<<endl;
	for(int i=1;i<=n;i++){
		if(!a[i].vis){
			if(m>=a[i].x){
				ans++;
				m-=a[i].x;
			}
			else break;
		}
	}
	cout<<ans<<'\n';
	return 0;
}
//9:34 100pts
/*
4 100
5 9
7 8
3 13
1 17

16
*/

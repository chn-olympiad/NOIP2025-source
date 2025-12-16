#include<bits/stdc++.h>
using namespace std;
#define ll long long
#define fo(i,a,b) for(ll i=(a);i<=(b);i++)
const ll N=1e5+10;
struct num{
	long long x,y;
}c[100010];
bool cmp(num a,num b){
	return a.x<b.x;
}
long long ans,n,m,mik,mi=INT_MAX,sum[100010],k,h,nowm,g;
long long xx[100010],yy[100010];
int main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	cin>>n>>m;
	if(m>=1e17){
		fo(i,1,n){
			cin>>xx[i]>>yy[i];
			if(mi>xx[i]+yy[i]){
				mi=xx[i]+yy[i];
			}
		}
		mik=m/mi;
		ans=mik*2LL;
		m-=mik*mi;
		sort(xx+1,xx+1+n);
		fo(i,1,n){
			if(m>=xx[i]){
				m-=xx[i];
				ans++;
			}else{
				break;
			}
		}
		cout<<ans;
		return 0;
	}
	fo(i,1,n)cin>>c[i].x>>c[i].y;
	sort(c+1,c+1+n,cmp);
	fo(i,1,n){
		if(c[i].x+c[i].y<mi){
			mik=i,mi=c[i].x+c[i].y;
		}
	}
	fo(i,1,n)sum[i]=sum[i-1]+c[i].x;
	h=m/mi;
	fo(i,0,h){
		nowm=m-i*mi;
		g=upper_bound(sum+1,sum+n+1,nowm)-sum-1;
		ans=max(ans,g+i*2);
	}
	cout<<ans;
	return 0;
}

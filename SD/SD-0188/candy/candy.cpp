#include<bits/stdc++.h>
using namespace std;
const int N=1e5+5;
#define FOR(i,a,b) for(int i=(a);i<=(b);++i)
#define RFOR(i,a,b) for(int i=(a);i>=(b);--i)
#define int long long
struct candy{
	int x,y;
}mat[N];
bool cmp(candy x,candy y){
	return x.x<y.x;
}
double x[N],y[N];
signed main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	int n;int m;cin>>n>>m;
	int tp;
	FOR(i,1,n){
		int x,y;cin>>x>>y;
		mat[i]={x,y};
	}
	sort(mat+1,mat+n+1,cmp);
	int mmin=0;
	FOR(i,1,n){
		if(mmin==0||mmin>mat[i].x+mat[i].y){
			mmin=mat[i].x+mat[i].y;
			tp=i;
		}
	}
	int ans=0;
	bool flag=0;
	FOR(i,1,n){
		if(mmin<2*mat[i].x&&!flag){
			int tot=m/mmin;
			ans+=tot*2;
			m-=tot*mmin;
			flag=1;
		}
		if(m>=mat[i].x){
			m-=mat[i].x;
			ans++;
		}
	}
	if(!flag){
		int tot=m/mmin;
		ans+=tot*2;
		m-=tot*mmin;
		flag=1;
	}
	if(m+mat[tp].x>=mmin){
		ans++;
		m-=mat[tp].y;
	}
	cout<<ans;
	return 0;
} 

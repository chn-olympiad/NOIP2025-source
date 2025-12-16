#include<bits/stdc++.h>
#define int long long
#define ull unsigned long long
#define pii pair<int,int>
#define debug(a,n) for(int i=1;i<=n;i++) cout<<#a<<"["<<i<<"]="<<a[i]<<" ";\
				   cout<<"\n";
#define debug2(a,n,m) for(int i=1;i<=n;i++){\
					  	for(int j=1;j<=m;j++) cout<<#a<<"["<<i<<"]["<<j<<"]="<<a[i][j]<<" ";\
					  	cout<<"\n";\
					  }
using namespace std;
int n,m;
const int N=1e5+10;
struct candy{
	int x,y,z;
}c[N];
struct other{
	int x,y;
}o[N];
bool cmp(candy A,candy B){
	return A.z<B.z;
}
bool cmpp(other A,other B){
	return A.x<B.x;
}
int ans;
vector<int> other;
signed main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	cin>>n>>m;
	for(int i=1;i<=n;i++){
		cin>>c[i].x>>c[i].y;
		c[i].z=c[i].x+c[i].y;
	}
	sort(c+1,c+n+1,cmp);
	int g=c[1].z;
	for(int i=1;i<=n;i++) o[i]={c[i].x,c[i].y};
	sort(o+1,o+n+1,cmpp);
	for(int i=0;i<=n;i++){
		int now=i;
		m-=o[i].x;
		now+=m/g*2;
		ans=max(ans,now);
	}
	cout<<ans;	
	return 0;
}



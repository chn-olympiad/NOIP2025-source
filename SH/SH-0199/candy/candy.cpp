#include<bits/stdc++.h>
using namespace std;
#define int long long
struct c{
	int x,y;
	int tot;
};
bool cmp1(const c&a,const c&b){
	return a.x<b.x;
}
int n,m;
c s[100009];
int ans=0;
int mi=2*pow(10,9)+7;
signed main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	cin>>n>>m;
	for(int i=1;i<=n;i++){
		cin>>s[i].x>>s[i].y;
		s[i].tot=s[i].x+s[i].y;
		mi=min(s[i].tot,mi);
	}
	sort(s+1,s+n+1,cmp1);
	int idx=1;
	for(int i=1;i<=n;i++,idx++){
		if(s[i].x+s[i+1].x>=mi){
			break;
		}
		m-=s[i].x;
		ans++;
	}
	ans=ans+m/mi*2;
	m=m%mi;
	for(int i=idx;i>=1;i--){
		if(m+s[i].x>=mi){
			ans++;
			m=m+s[i].x-mi;
		}
	}
	cout<<ans;
	return 0;
}
//10:16 AC?

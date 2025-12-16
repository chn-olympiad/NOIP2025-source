#include<bits/stdc++.h>
#define int long long
using namespace std;
const int N = 1e5+10;
int n,m;
int a[N],s[N];
int ans=0;
// 1.5 h
signed main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(0);
	cin>>n>>m;
	for(int i=1,x,y;i<=n;i++){
		cin>>x>>y;
		a[i]=x,s[i]=x+y;
	}
	
	sort(a+1,a+n+1);
	sort(s+1,s+n+1);
//	cout<<m<<" "<<s[1]<<endl;
	int d=n;
	for(int i=1;i<=n;i++){
		if(a[i]*2<=s[1]){
			ans++;
			m-=a[i];
		}
		else {
			d=i-1;
			break;
		}
	}
	ans+=(int)(m/s[1])*2;
	m%=s[1];
	if(d>=1&&m+a[d]>=s[1]) ans++;
	cout<<ans<<endl;
	return 0;
} 

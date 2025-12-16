#include<bits/stdc++.h>
#define int long long 
using namespace std;
inline int rd(){
	int x=0,y=1;char c=getchar();
	for(;c<'0'||c>'9';c=getchar())if(c=='-')y=-1;
	for(;c>='0'&&c<='9';c=getchar())x=(x<<1)+(x<<3)+(c^48);
	return x*y;
}
const int N=1e5+5;
int n,m,a[N];
signed main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	n=rd();m=rd();
	int mn=1e18;
	for(int i=1;i<=n;i++)a[i]=rd(),mn=min(mn,a[i]+rd());
	sort(a+1,a+n+1);
	int sum=0,ans=0;
	for(int i=1;i<=n+1;i++){
		if(sum>m)break;
		ans=max(ans,i-1+(m-sum)/mn*2);
		sum+=a[i];
	}
	cout<<ans<<'\n';
	return 0;
}
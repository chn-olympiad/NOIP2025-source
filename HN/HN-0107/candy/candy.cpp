#include<bits/stdc++.h>
#define int long long
using namespace std;
const int N=1e5+10;
const int INF=1e12;
inline int read(){
	char ch=getchar();int x=0;bool f=false;
	for(;!isdigit(ch);ch=getchar())if(ch=='-')f=true;
	for(;isdigit(ch);ch=getchar())x=(x<<1)+(x<<3)+(ch^48);
	if(f) x=-x;
	return x;
}
int n,m;
int x[N],y[N];
int minn=INF;
bool cmp(int xx,int yy){return xx<yy;}
signed main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	cin>>n>>m;
	for(int i=1;i<=n;i++){
		cin>>x[i]>>y[i];
		if(x[i]+y[i]<minn) minn=x[i]+y[i];
	}
	int ans=2*(m/minn);
	sort(x+1,x+1+n,cmp);
	for(int i=1;i<=n;i++){
		m-=x[i];
		ans=max(ans,2*(m/minn)+i);
	}
	cout<<ans;
	return 0;
}

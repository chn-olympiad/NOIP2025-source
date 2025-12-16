#include<bits/stdc++.h>
using namespace std;
#define int long long
#define ull unsigned long long
const int N=100010,inf=-1e16;
int n,m,l,r,a[N],s[N],f[N][18];
inline int ask(int id){
	int ans=inf;
	for(int i=min(n,id+l-1);i<=id+r-1&&i<=n;i++){
		int lr=id-1,ll=max(0ll,i-r);
		int mi=(int)(log(lr-ll+1)/log(2));
		ans=max(ans,f[i][0]-min(f[ll][mi],f[lr-(1<<mi)+1][mi]));
	}
	return ans;
}
signed main(){
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);
	cout.tie(0);
	cin>>n;
	for(int i=1;i<=n;i++){
		cin>>a[i];
		f[i][0]=f[i-1][0]+a[i];
	}
	int mi=(int)(log(n)/log(2));
	for(int j=1;j<=mi;j++){
		int t=(1<<(j-1));
		for(int i=1;i+t<=n;i++) f[i][j]=min(f[i][j-1],f[i+t][j-1]);
	}
	cin>>m;
	while(m--){
		cin>>l>>r;
		ull aa=0;
		for(int i=1;i<=n;i++) aa=aa^((ull)(ask(i))*(ull)(i));
		cout<<aa<<endl;	
	}
}


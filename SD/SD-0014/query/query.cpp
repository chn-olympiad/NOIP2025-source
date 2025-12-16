#include<iostream>
#include<algorithm>
using namespace std;
int n,a[3010],q,l,r;
long long f[15][3010];
unsigned long long d;
long long cx(int l,int r){
	int ln=__lg(r-l+1);
	return max(f[ln][l],f[ln][r-(1<<ln)+1]);
}
int main(){
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);
	cin>>n;
	for(int i=1;i<=n;i++){
		cin>>a[i];
		f[0][i]=a[i]+f[0][i-1];
	}
	for(int i=1;i<=12;i++)
		for(int j=1;j+(1<<i)-1<=n;j++)
			f[i][j]=max(f[i-1][j],f[i-1][j+(1<<i-1)]);
	cin>>q;
	while(q--){
		cin>>l>>r;
		for(int i=1;i<=n;i++){
			long long dd=-1e18;
			for(int j=max(0,i-r);j<=i;j++)
				dd=max(dd,cx(max(i,j+l),j+r));
			d^=i*((unsigned long long)((1ull<<62)+dd)-(1ull<<62));
		}
		cout<<d;
	}
	return 0;
}

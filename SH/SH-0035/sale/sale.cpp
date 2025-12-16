/*
#include<bits/stdc++.h>
using namespace std;
int n,m,a[100],w[100],b[100],f[100],id[100];
int solve1(){
	for(int j=m;j>=0;j--)f[j]=0;
	for(int i=1;i<=n;i++){
		for(int j=m;j>=w[i];j--){
			f[j]=max(f[j],f[j-w[i]]+a[i]);
		}
	}
	return f[m];
}
bool cmp(const int &x,const int &y){
	return make_tuple(b[x],a[x],-x)>make_tuple(b[y],a[y],-y);
}
int solve2(){
	for(int i=1;i<=n;i++){
		b[i]=a[i]*(2/w[i]);
		id[i]=i;
	}
	stable_sort(id+1,id+1+n,cmp);
	int mm=m,sum=0;
	for(int i=1;i<=n;i++){
		int j=id[i];
		if(mm>=w[j])mm-=w[j],sum+=a[j];
	}
	return sum;
}
int main(){
	cin>>n>>m;
	for(int i=1;i<=n;i++)cin>>a[i];
	for(int s=0;s<(1<<n);s++){
		for(int i=1;i<=n;i++){
			w[i]=1+((s>>(i-1))&1);
		}
		int ans1=solve1();
		int ans2=solve2();
		if(ans1>ans2){
			for(int i=1;i<=n;i++){
				cout<<w[i];
			}
			cout<<' '<<ans1<<' '<<ans2<<'\n';
		}
	}
	return 0;
}

#include<bits/stdc++.h>
#define N 5005
#define MOD 998244353
#define int long long
using namespace std;
int n,m,a[N],C[N][N],p2[N];
void solve(){
	cin>>n>>m;
	for(int i=1;i<=n;i++){
		cin>>a[i];
	}
	stable_sort(a+1,a+1+n);
	int ans=0;
	for(int i=1,j=1;i<=n;i++){
		while(j<=n&&a[j]<2*a[i])++j;
		int x=n-j+1;
		for(int y=j-i-1;y>=1;y--){
			int xx=0,yy=0;
			if(n-i<m-2)xx+=(m-2)-(n-i);
			if(n-i>m-2)yy+=(n-i)-(m-2);
			if(!yy)++xx,++yy;
			int pos=i+y,sop=i-1;
			if(a[i]>=a[pos])continue;
			while(sop>0&&a[sop]+a[i]>=a[pos])--sop;
			for(;xx<=x&&yy<=y;++xx,++yy){
				ans=(ans+C[x][xx]*C[y-1][yy-1]%MOD*p2[sop])%MOD;
			}
			cerr<<i<<' '<<i+y<<' '<<x<<' '<<y<<' '<<ans<<'\n';
		}
	}
	cout<<(p2[n]-ans+MOD)%MOD<<'\n';
}
signed main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	cin.tie(0)->sync_with_stdio(0);
	for(int i=0;i<N;i++){
		C[i][0]=C[i][i]=1;
		for(int j=1;j<i;j++)
			C[i][j]=(C[i-1][j]+C[i-1][j-1])%MOD;
	}
	p2[0]=1;
	for(int i=1;i<N;i++){
		p2[i]=p2[i-1]*2%MOD;
	}
	int c,t;
	cin>>c>>t;
	while(t--)solve();
	return 0;
}
*/
#include<bits/stdc++.h>
#define N 5005
#define MOD 998244353
#define int long long
using namespace std;
int n,m,a[N],C[N][N],p2[N];
void solve(){
	cin>>n>>m;
	for(int i=1;i<=n;i++){
		cin>>a[i];
	}
	stable_sort(a+1,a+1+n);
	int ans=0;
	for(int i=1,j=1;i<=n;i++){
		while(j<=n&&a[j]*2<=a[i])++j;
		if(i==j)continue;
		//[1,j) [j,i) (i,n]
		for(int k=j;k<i;k++){
			int c1=j-1,c2=i-j,c3=n-i;
			int d2=k-j,d3=0;
			if(c2+c3+d3-d2<(m-1))d3+=(m-1)-(c2+c3+d3-d2);
			if(c2+c3+d3-d2>(m-1))d2+=(c2+c3+d3-d2)-(m-1);
			while(c1&&a[c1]+a[k]>=a[i])--c1;
			if(a[k]>=a[i])continue;
			// cerr<<"    "<<j<<' '<<k<<' '<<i<<' '<<c2<<' '<<d2<<' '<<c3<<' '<<d3<<'\n';
			for(;d2<c2&&d3<=c3;++d2,++d3){
				ans=(ans+p2[c1]*C[c2-(k-j+1)][d2-(k-j)]%MOD*C[c3][d3])%MOD;
			}
		}
		// cerr<<j<<' '<<i<<' '<<ans<<'\n';
	}
	cout<<(p2[n]-ans+MOD)%MOD<<'\n';
}
signed main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	cin.tie(0)->sync_with_stdio(0);
	for(int i=0;i<N;i++){
		C[i][0]=C[i][i]=1;
		for(int j=1;j<i;j++)
			C[i][j]=(C[i-1][j]+C[i-1][j-1])%MOD;
	}
	p2[0]=1;
	for(int i=1;i<N;i++){
		p2[i]=p2[i-1]*2%MOD;
	}
	int c,t;
	cin>>c>>t;
	while(t--)solve();
	return 0;
}
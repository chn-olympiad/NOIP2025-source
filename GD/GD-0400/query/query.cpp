#include<bits/stdc++.h>
using namespace std;
const int mod=998244353;
const int N=1e4+5;
int n,m;
int C,t;
struct node{
	int x,w;
}a[N];
int mx[N];
long long f[N],g[N],ans,c[N][N];
signed  main(){
//	system("fc candy.out candy7.ans");
	freopen("query1.in","r",stdin);
//	freopen("query.out","w",stdout);
	cin>>C>>t;
	c[0][0]=1;
//	c[1][1]=1;
//	c[1][0]=1;
	for(int i=1;i<N;i++){
		c[i][0]=1;
		for(int j=1;j<=i;j++){
			c[i][j]=c[i-1][j]+c[i-1][j-1];
		}
	}
//	cout<<c[4][3]<<" "<<c[4][2]<<" "<<c[3][1]<<endl;
//	cout<<c[2][2]<<" "<<c[2][1]<<endl;
//	cout<<c[
//	cout<<c[5][3];
cout<<t<<endl;
	while(t--){
		cin>>n>>m;
		memset(mx,0,sizeof(mx));
		memset(f,0,sizeof(f));
		ans=0;
		for(int i=1;i<=n;i++){
			cin>>a[i].x;
			a[i].w=1;
			a[i+n].x=a[i].x;
			a[i+n].w=2;
		}
		sort(a+1,a+1+2*n,[](node x,node y){
			if(1.0*x.x/x.w==1.0*y.x/y.w)return x.x>y.x;
			return 1.0*x.x/x.w<1.0*y.x/y.w;
		});
		for(int i=2*n;i;i--){
			mx[i]=mx[i+1];
			if(a[i].w==2){
				mx[i]=max(mx[i],a[i].x);
			}
		}
		f[m]=1;
		int cnt=0,cnt2=0;
		for(int i=1;i<=2*n;i++){
			for(int j=m;j;j--){
				if(a[i].w==2){
//					cnt++;
					cnt2--;
					continue;
				}
				cnt++;
				cnt2++;
//				g[i]=f[i+1]+f[i];
				if(cnt2==0)continue;
				int nw=(cnt2-1)*1+2*cnt;
				if(nw>=m){
					ans+=c[cnt2][1]*c[cnt2-1+cnt][nw-m];
				}
			}
//			for(int j=m;j;j--)f[j]=g[j];
		}
		cout<<ans<<endl;
	}
}

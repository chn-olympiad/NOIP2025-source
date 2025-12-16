#include<bits/stdc++.h>
#define int long long
using namespace std;
const int N=5005,P=998244353;
int n,m,a[N],b[N],C[N][N],ans;
inline int qpow(int x,int y){
	int res=1;
	for(;y;y>>=1ll){
		if(y&1)(res*=x)%=P;
		(x*=x)%=P;
	}return res;
}
inline void mian(){
	cin>>n>>m;ans=0;
	for(int i=1;i<=n;i++){
		cin>>a[i];b[i]=a[i]*2;
	}sort(a+1,a+1+n);
	int tot=qpow(2,n);
	if(a[1]==a[n]||m==2*n-1)return cout<<tot<<'\n',void();
//	int rm=m-2;
	for(int i=1;i<n;i++){
		int pos1=lower_bound(a+i+1,a+1+n,a[i]*2)-a-1;//>pos1:1or2
//		cout<<"pos:"<<pos1<<'\n';
		if((n-pos1)>=m+1)continue;
		for(int j=i+1;j<=n;j++){
			if(a[j]>=b[i])break;
			int pos2=upper_bound(b+1,b+i+1,a[j])-b;//[pos2,i):2
//			if(pos2==i-1&&a[j]>=b[pos2])pos2=i;
			int tmp=m-(n-pos1)-2;
			if(pos1==n&&a[i]*2>a[n])ans+=qpow(2,pos2-1);
			else ans+=qpow(2,pos2-1)*C[n-pos1+1][tmp+1];//(n-pos1,tmp);
			ans%=P;
		}
	}cout<<(tot-ans+P)%P<<'\n';
}int TT;
signed main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);cout.tie(0);
	C[0][0]=1;
	for(int i=1;i<N;i++){
		for(int j=1;j<=i;j++){
			C[i][j]=C[i-1][j]+C[i-1][j-1];
		}
	}
//	for(int i=1;i<N;i++){
//		for(int j=i+1;j<N;j++)C[i][j]=1;
//	}
	cin>>TT>>TT;while(TT--)mian();
	return 0;
}

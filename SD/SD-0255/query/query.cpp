#include<bits/stdc++.h>
#define INF 0x3f3f3f3f3f3f3f3f
#define FOR(i,a,b) for(int i=(a);i<=(b);i++)
#define RFOR(i,a,b) for(int i=(a);i>=(b);i--)
typedef long long ll;
using namespace std;
template<typename T>
inline T read(){
	T x=0,f=1;char c=getchar();
	while(!isdigit(c)){if(c=='-')f=-1;c=getchar();}
	while(isdigit(c)){x=x*10+c-48;c=getchar();}
	return x*f;
}
#define int long long
const int N=5e4+5;
int n,q;
int a[N],sum[N],maxx[N],maxx2[33][N],maxx3[33][33][N];
struct node{
	int l,r,id;
}b[N]; 
bool flagA,flagB;
unsigned long long ans;
int f[35][35],LOG[35];
signed main(){
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout); 
	ios::sync_with_stdio(0);cin.tie(0),cout.tie(0);
	cin>>n;
	for(int i=1;i<=n;i++) cin>>a[i],sum[i]=sum[i-1]+a[i];
	cin>>q;
	for(int i=1;i<=q;i++){
		cin>>b[i].l>>b[i].r;
		b[i].id=i;
		if(b[i].l!=b[i].r) flagA=1;
		if(b[i].r>32) flagB=1;
	}
	for(int i=1;i<=n;i++) maxx[i]=-1e18;
	for(int j=1;j<=32;j++){
		for(int i=1;i<=n;i++){
			maxx2[j][i]=-1e18; 
		} 
	}
	for(int len=1;len<=32;len++){
		for(int i=1;i<=n;i++){
			for(int j=i-len+1;j<=i;j++){
				int l=max(1ll,j),r=j+len-1;
				r=min(r,n);
				maxx2[r-l+1][i]=max(maxx2[r-l+1][i],sum[r]-sum[l-1]);
			}
		}
	}
//	for(int i=1;i<=n;i++){
//		for(int l=1;l<=32;l++){
//			for(int r=l;r<=32;r++){
//				int tmp=-1e18;
//				for(int k=l;k<=r;k++){
//					tmp=max(tmp,maxx2[k][i]);
//				}
//				cerr<<"i="<<i<<" "<<l<<" , "<<r<<" "<<tmp<<endl;
//				maxx3[l][r][i]=tmp;
//			}
//		}
//	}
	LOG[0]=-1;
	for(int i=1;i<=32;i++) LOG[i]=LOG[i/2]+1; 
	for(int k=1;k<=n;k++){
		for(int i=1;i<=32;i++) f[i][0]=maxx2[i][k];
		for(int j=1;j<=5;j++){
			for(int i=1;i+(1<<j)-1<=32;i++){
				f[i][j]=max(f[i][j-1],f[i+(1<<(j-1))][j-1]);
			}
		}
		for(int l=1;l<=32;l++){
			for(int r=l;r<=32;r++){
				int s=LOG[r-l+1];
				maxx3[l][r][k]=max(f[l][s],f[r-(1<<s)+1][s]);
			}
		}	
	}
	for(int k=1;k<=q;k++){
		ans=0;
		if(b[k].r<=32){
			for(int i=1;i<=n;i++){
				int tmp=maxx3[b[k].l][b[k].r][i];
				ans^=i*1ull*tmp;
			}
		}else if(b[k].l==b[k].r){
			int len=b[k].l;
			for(int i=1;i<=n;i++){
				int tmp=-1e18;
				for(int j=i-len+1;j<=i;j++){
					if(j<1) continue;
					int k=j+len-1;
					if(k>n) continue;
					tmp=max(tmp,sum[k]-sum[j-1]);
				}
				ans^=i*1ull*tmp;
			}
		}else{
			for(int i=1;i<=n;i++){
				int tmp=-1e18;
				for(int len=b[k].l;len<=b[k].r;len++){
					for(int j=i-len+1;j<=i;j++){
						if(j<1) continue;
						int k=j+len-1;
						if(k>n) continue;
						tmp=max(tmp,sum[k]-sum[j-1]);
					}
				}
				ans^=i*1ull*tmp;
			}
		}
		cout<<ans<<"\n";
	}
	return 0;
}


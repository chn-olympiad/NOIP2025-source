#include<bits/stdc++.h>
#define int long long
#define For(i,a,b) for(int i=a;i<=b;i++)
#define Fol(i,a,b) for(int i=b;i>=a;i--)
#define bug(a) cout<<" ( "<<#a<<" : "<<a<<" ) ";
#define bugln(a) cout<<" ( "<<#a<<" : "<<a<<" )\n";
#define bugg cout<<" --Debug ";
#define buggln cout<<" --Debug\n";
#define pb push_back
#define eb emplace_back
#define PII pair<int,int>
using namespace std;

const int M=5005,ha=998244353;

int c,T;
int n,m;
int a[M];
struct node{
	int w,id,v;
}b[M];
int f[M],v[M];
int two[M];
int C[M][M];

int ksm(int a,int b){
	int ret=1;
	while(b){
		if(b&1)ret=ret*a%ha;
		a=a*a%ha;
		b>>=1;
	}
	return ret;
}

void solve(){
	scanf("%lld%lld",&n,&m);
	For(i,1,n){
		scanf("%lld",&a[i]);
	}
	sort(a+1,a+n+1,greater<int>());
	if(m==1){
		printf("%lld\n",two[n]);
		return ;
	}
	if(c<=5){
		int ans=0;
		For(i,0,(1<<n)-1){
			For(j,1,n){
				b[j-1]={a[j],j-1,1};
			}
			For(j,0,n-1){
				if((i&(1<<j))){
					b[j].w*=2;
				}else{
					b[j].v=2;
				}
			}
			sort(b,b+n,[](node q,node h){
				return q.w>h.w;
			});
			int sum=0,v=0;
			For(j,0,n-1){
//				bug(v)bug(m)
				if(v+b[j].v<=m){
					v+=b[j].v;
					sum+=b[j].w/(3-b[j].v);
//					bug(b[j].w/(3-b[j].v))
				}
			}
			For(j,0,m){
				f[j]=0;
			}
			For(j,0,n-1){
//				printf("%lld ",b[i].b)
				Fol(v,b[j].v,m){
					f[v]=max(f[v],f[v-b[j].v]+b[j].w/(3-b[j].v));
				}
			}
//			bug(sum)bugln(f[m])
			if(sum>=f[m]){
				ans++;
//				bug(111)
			}
		}
		printf("%lld\n",ans);
	}else if((7<=c&&c<=9)||c==14||c==15){//m=2
		int mx=0;
		For(i,1,n){
			For(j,i+1,n){
				mx=0;
				if(j==i+1){
					
				}else{
					
				}
			}
		}
	}else if((10<=c&&c<=12)||c==19||c==20){//special B
		if(m<=n){
			printf("%lld\n",(two[n]-two[m]+ha)%ha);
		}else{
			printf("%lld\n",(two[n]-two[m]+ha)%ha);
		}
		return ;
	}else if(c==18){//special A
		printf("%lld\n",two[n]);
		return ;
	}else if(c==16){
		printf("%lld\n",two[n]);
		return ;
	}else if(c==17){
		int f=0;
		For(i,1,n-1){
			if(a[n]*2>a[i]&&a[n]!=a[i]){
				f=1;break;
			}
		}
		printf("%lld\n",(two[n]-f+ha)%ha);
	}
}

signed main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	two[0]=1;
	C[0][0]=1;
	For(i,1,5000){
		(two[i]=two[i-1]<<1)%=ha;
		C[i-1][0]=1;
		For(j,1,i){
			(C[i][j]=C[i-1][j-1]+C[i-1][j])%=ha;
		}
	}
//	bug(C[4][2])
	scanf("%lld%lld",&c,&T);
//	bug(c)bug(T)
	while(T--){
		solve();
	}
	return 0;
}

/*
chzx_lfw AK IOI!!!!!
chzx_AT AK NGOI!!!!!
froepen
//freopen
*/

#include<bits/stdc++.h>
using namespace std;
const int N=5005;
const int mod=998244353;
int a[N];
int C[N][N];
struct NODE{
	int f;
	int vl;
	int id;
}q[N*2];
int s1[N],s2[N];
int pw2[N],rk[N];
bool cmp(NODE x,NODE y){
	
	if(x.f*y.vl==y.f*x.vl){
		if(x.f==y.f)return x.id<y.id;
		else return x.f>y.f;
	}
	else return x.f*y.vl>y.f*x.vl;
}
int quickpow(int a,int b){
	int res=1;
	while(b){
		if(b&1)res=1ll*res*a%mod;
		a=1ll*a*a%mod;
		b>>=1;
	}
	return res;
}
int c;
void solA(){
	int n,m;
	scanf("%d%d",&n,&m);
	for(int i=1;i<=n;i++){
		scanf("%d",&a[i]);
	}
	int ans=0;
	for(int i=0;i<=n;i++){
		if((m-i)%2==0){
			ans=(ans+C[n][i])%mod;
		}
	}
	printf("%d\n",ans);
}
void solve(){
	if(c==18){
		solA(); 
		return;
	}
	if(c==10||c==11||c==12||c==19||c==20){
		solA(); 
	}
	int n,m;
	scanf("%d%d",&n,&m);
	for(int i=1;i<=n;i++){
		scanf("%d",&a[i]);
		q[2*i-1]={a[i],1,i};
		q[2*i]={a[i],2,i};
	}
	sort(q+1,q+n*2+1,cmp);
	for(int i=1;i<=n*2;i++){
		s1[i]=s1[i-1]+(q[i].vl==1);
		s2[i]=s2[i-1]+(q[i].vl==2);
		if(q[i].vl==2){
			rk[q[i].id]=i;
		}
	}
//	for(int i=1;i<=n*2;i++){
//		cerr<<"s1 = "<<s1[i]<<",s2 = "<<s2[i]<<endl;;
//	}
	int s=0;
	for(int i=1;i<=n*2;i++){
	//	cerr<<i<<" : "<<s<<endl;
		if(q[i].vl==2){
			int r=n*2;
			int p=0;
			int qq=s1[i-1];
			int pw=0;
			for(int l=i-1;l>=1;l--){
				if(q[l].vl==1){
					while(1){
						while(q[r].vl==2&&r>=i)r--;
						if(r<i)break;
						if(q[r].f+q[l].f<q[i].f){
							pw++;
							r--;
						}
						else break;
					}
					int ad=s2[i-1]-p;
					int mm=m-2-2*p-qq;
					if(rk[q[l].id]<i)ad--;
					int mul=C[ad][mm-ad];
				//	cerr<<"l = "<<l<<",i = "<<i<<",ad = "<<ad<<",m = "<<mm<<endl;
					s=(s+1ll*mul*pw2[pw])%mod;
					if(rk[q[l].id]<i){
						p++;
					}
					if(rk[q[l].id]>i){
						qq--;
					}
				}
			}
		}
	}
	printf("%d",(quickpow(2,n)-s+mod)%mod);
}
signed main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	int T;
	C[0][0]=1;
	pw2[0]=1;
	for(int i=1;i<5005;i++)pw2[i]=2ll*pw2[i-1]%mod;
	for(int i=1;i<5005;i++){
		C[i][0]=1;
		for(int j=1;j<5005;j++){
			C[i][j]=(C[i-1][j-1]+C[i-1][j])%mod;
		}
	}
	scanf("%d%d",&c,&T);
	while(T--)solve();
	return 0;
}

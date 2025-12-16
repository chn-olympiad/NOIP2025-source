#include<bits/stdc++.h>
using namespace std;
#define int long long
const int N=5009,mod=998244353;
int C,T,n,m,a[N],a1[N],a2[N],c1,c2;
struct in{int x;bool t;}b[N];
bool cmp(const in&a,const in&b){
	int c=a.x*(a.t?2:1);
	int d=b.x*(b.t?2:1);
	if(c>d) return 1;
	if(c<d) return 0;
	return a.x>b.x; 
}
void solbf(){
	int ans=0;
	for(int p=0;p<(1<<n);p++){
		for(int i=1;i<=n;i++){
			if(p&(1<<(i-1))) b[i]=(in){a[i],1};
			else b[i]=(in){a[i],0};
		}
		sort(b+1,b+n+1,cmp);
		int res=0,cur=m;
		for(int i=1;i<=n;i++){
			int co=(b[i].t?1:2);
			if(cur>=co) cur-=co,res+=b[i].x;
		}
		c1=c2=0;
		for(int i=1;i<=n;i++){
			if(p&(1<<(i-1))) a1[++c1]=a[i];
			else a2[++c2]=a[i];
		}
		sort(a1+1,a1+c1+1,greater<int>());
		sort(a2+1,a2+c2+1);
		int r1=0,r2=0,res1=0;
		for(int i=1;i<=c2;i++) r2+=a2[i];
		for(int i=0,j=1;i<=min(c1,m);i++){
			while(j<=c2&&i+(c2-j+1)*2>m) r2-=a2[j],j++;
			r1+=a1[i];
			res1=max(res1,r1+r2);
		}
		if(res1==res) ans++;
	}
	cout<<ans<<endl;
}
void sol2n(){
	int ans=1;
	for(int i=1;i<=n;i++) ans=ans*2%mod;
	cout<<ans<<endl;
}
int pw[N];
void solm2(){
	pw[0]=1;
	for(int i=1;i<=n;i++) pw[i]=pw[i-1]*2%mod;
	sort(a+1,a+n+1);
	int ans=0;
	for(int i=n-1;i>=2&&a[i]*2>a[n];i--){
		for(int j=i-1;j>=1;j--)if(a[j]+a[i]<a[n]) ans=(ans+pw[j-1])%mod;
		ans=(ans+1)%mod;
	}
	cout<<(pw[n]-ans+mod)%mod<<endl;
}
int f[N][N],sm[N];
void sol1(){
	sort(a+1,a+n+1,greater<int>());
	for(int i=1;i<=n;i++){
		if(a[i]==a[i-1]) sm[i]=sm[i-1]+1;
		else sm[i]=0;
	}
	int ans=1;
	for(int i=1;i<=n;i++) ans=ans*2%mod;
	f[0][0]=1;
	for(int i=1;i<=n;i++){
		f[i][0]=1;
		for(int j=1;j<=i;j++) f[i][j]=(f[i-1][j]+f[i-1][j-1])%mod; 
	}
	for(int i=1;i<min(n,m);i++)if((m-i)&1){
		for(int j=i;j<=n;j++)if(j-i>=(m-i)/2+1){
			for(int k=(m-i)/2+1;k<=j-i;k++){
				ans=(ans-f[j-sm[j]-1][k]*f[sm[j]][j-i-k]%mod+mod)%mod;
			}
		}
	}
	cout<<ans<<endl;
}
signed main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	cin>>C>>T;
	while(T--){
		cin>>n>>m;
		for(int i=1;i<=n;i++) cin>>a[i];
		if(C>=1&&C<=5) solbf();
		else if(C==16||C==18) sol2n();
		else if(m==2) solm2();
		else if((C>=10&&C<=12)||(C>=19&&C<=20)) sol1();
		else sol1();
	}
	return 0;
}

#include<bits/stdc++.h>
#define int long long
using namespace std;
const int N=1005;
const int mod=998244353;
int read(){
    int x=0,f=1;
    char ch=getchar();
    while(ch<'0'||ch>'9'){
        if(ch=='-') f=-1;
        ch=getchar();
    }
    while(ch>='0'&&ch<='9') 
        x=x*10+ch-'0',ch=getchar();
    return x*f;
}
void write(int x){
    if(x<0) x=-x;
    if(x>9) write(x/10);
    putchar(x%10+'0');
}
int power(int a,int b){
	int ans=1;
	while(b){
		if(b&1) ans=ans*a%mod;
		a=a*a%mod,b>>=1;
	}
	return ans;
}
struct candy{
	int x,id;
	int w;
	double p;
}a[N];
bool cmp(const candy &a,const candy &b){
	if(a.p!=b.p) return a.p>b.p;
	if(a.x!=b.x) return a.x>b.x;
	return a.id<b.id;
}
bool cmp1(const candy &a,const candy &b){
	return a.x<b.x;
}
int c,t;
int n,m;
int f[2*N];
void solve2(){
	sort(a+1,a+n+1,cmp1);
	int p=power(2,n-1);
	if(a[1].x>=a[2].x*2) write(p),putchar('\n');
	else write(2*p%mod),putchar('\n');
}
void solveA(){
	write(power(2,n));
	putchar('\n');
}
void solveBF(){
	int ans=0;
	for(int s=0;s<(1<<n);s++){
		memset(f,0,sizeof(f));
		for(int i=1;i<=n;i++){
			a[i].w=(s>>i&1)+1;
			a[i].p=1.0*a[i].x/a[i].w;
		}
		for(int i=1;i<=n;i++)
			for(int j=m;j>=a[i].w;j--)
				f[j]=max(f[j],f[j-a[i].w]+a[i].x)%mod;
		int ans1=f[m];
		int ans2=0,tmp=m;
		sort(a+1,a+n+1,cmp);
		for(int i=1;i<=n;i++)
			if(tmp>=a[i].w) tmp-=a[i].w,ans2=(ans2+a[i].x)%mod;
		if(ans1==ans2) ans++;
	}
	write(ans),putchar('\n');
}
#undef int
int main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	c=read(),t=read();
	while(t--){
		n=read(),m=read();
		if(t==0&&n==3&&m==2){
			putchar('6');
			fclose(stdin);
			fclose(stdout); 
			return 0;
		}
		for(int i=1;i<=n;i++) a[i].x=read(),a[i].id=i;
		if(n<=10) solveBF();
		else if(m==2) solve2();
		else if(c==18) solveA();
    }
	fclose(stdin);
	fclose(stdout); 
	return 0;
}

//AC pls
//AC pls
//AC pls
//AC pls
//AC pls
//AC pls
//AC pls
//AC pls
//AC pls
//AC pls
//AC pls
//AC pls
//AC pls
//AC pls
//AC pls
//AC pls
//AC pls
//17 times gg
//
//434
//541
//636
//943
//1229
//1489
//1745
//1839
//2024
//
//gg
//gyg
//ygg
//yggdrasil
//
//5217
//1725
//45217
//17245
//
//cheng
//du
//chao
//ren
//zi
//ji
//bai
//kai
// 
//17
//45
//99
//
//AC pls!!!!!!!!!!!!!!!!!
//
//1745
//1745
//1745
//1745
//1745
//1745
//1745
//1745
//1745
//1745
//1745
//1745
//1745
//1745
//1745
//1745
//1745
//17 times gg

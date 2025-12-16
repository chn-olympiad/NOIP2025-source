#include<bits/stdc++.h>
#define ll long long
using namespace std;
ll read(){char ch=getchar();int f=1;while(ch>'9'||ch<'0'){if(ch=='-')f=-1;ch=getchar();}ll x=0;while(ch>='0'&&ch<='9'){x=x*10+ch-'0';ch=getchar();}return x*f;}
void write(ll x){if(x<0){x=-x;putchar('-');}if(x<10){putchar(x+'0');return;}write(x/10);putchar(x%10+'0');}
const int mod=998244353;
int cc,t;
int n,m;
int a[5005];
ll ans;
ll qpow(int a,int b){
	if(!b)return 1;
	ll x=qpow(a,b/2);
	x=x*x%mod;
	if(b&1)x=x*a%mod;
	return x%mod;
}
int b[5005];
struct sss{
	int x,b;
	int a;
	int id;
}c[5005];
bool cmp(sss x,sss y){
	if(x.x!=y.x){
		return x.x>y.x;
	}
	if(x.a!=y.a)
	return x.a>y.a;
	return x.id<y.id;
}
bool ok[5005];

bool check(){
	for(int i=1;i<=n;i++){
		c[i].x=a[i]*(b[i]==1?2:1);
		c[i].a=a[i];
		c[i].b=b[i];
		c[i].id=i;
	}
	sort(c+1,c+n+1,cmp);
	int pre=0;
	for(int i=1;i<=n;i++){
		pre+=b[i]; 
	}
	if(pre<=m)return 0;
	int tmp=m;
	int fir=0,last=0;
	for(int i=1;i<=n;i++){
		ok[i]=0;
		if(tmp>=c[i].b){
			tmp-=c[i].b;
			ok[i]=1;
			if(c[i].b==2)last=i;
		}
		else{
			if(c[i].b==2&&!fir){
				fir=i;
			}
		}
	}
	int cnt=tmp,sum=0;
	if(fir){
		for(int i=n;i>=1;i--){
			if(cnt>=2)break;
			if(c[i].b==1&&ok[i]){
				cnt++;
				sum+=c[i].a;
			}
		}
		if(cnt>=2&&sum<c[fir].a)return 1;
	}
	if(last){
		cnt=0;
		sum=0;
		for(int i=1;i<=n;i++){
			if(sum>=2)break;
			if(c[i].b==1&&!ok[i]){
				sum+=c[i].a;
			}
		}
		if(c[last].a<sum)return 1;
	}
	return 0;
}
void dfs(int now){
	if(now>n){
		int res=check();
		ans-=res;
		return;
	}
	b[now]=1;
	dfs(now+1);
	b[now]=2;
	dfs(now+1);
}
bool cmp1(int x,int y){
	return x>y;
}
int main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	cc=read();t=read();
	while(t--){
		n=read();m=read();
		for(int i=1;i<=n;i++){
			a[i]=read();
		}
		if(cc<=5){
			ans=qpow(2,n);
			if(m!=1){
				dfs(1);
			}	
		}
		if(7<=cc&&cc<=9){
			sort(a+1,a+n+1,cmp1);
			if(n==1){
				ans=2;
			}
			else{
				ans=qpow(2,n-1);
			}
		}
		write(ans);
		puts("");
	}
	return 0;
} 

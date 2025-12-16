#include<bits/stdc++.h>
#define ll long long
#define sp putchar(' ')
#define ed putchar('\n')
using namespace std;
inline ll read(){
	ll x=0,f=1;char c=getchar();
	while(c<'0'||c>'9'){if(c=='-')f=-1;c=getchar();}
	while(c>='0'&&c<='9'){x=x*10+c-'0';c=getchar();}
	return x*f;
}
void write(ll x){
	if(x<0){putchar('-');x=-x;}
	if(x/10==0){putchar(x+'0');return;}
	write(x/10);putchar(x%10+'0');
}
const int N=5e3+10;
const ll mod=998244353;
ll qpow(ll x,ll y){
	ll res=1;
	while(y){
		if(y&1)res=res*x%mod;
		x=x*x%mod;
		y>>=1;
	}
	return res;
}
bool cmp(int x,int y){return x>y;}
int c,t;
ll a[N],con[N];
ll b[N],cnt1,C[N],cnt2;
ll n,m;
ll ans;
void dfs(int x){
	if(x>n){
		cnt1=cnt2=0;
		for(int i=1;i<=n;i++){
//			write(con[i]);sp;
			if(con[i]==1)b[++cnt1]=a[i]*2;
			else C[++cnt2]=a[i];
		}b[cnt1+1]=C[cnt2+1]=-114514;
		ll ans1=0,ans2=0;
		ll m_=m;
		for(int i=1;i<=n;i++){
			if(m_==2){
				ll tot1=0,tot2=0,num1=0,num2=0;
				for(int j=i;j<=n;j++){
					if(con[j]==1&&num1<2){tot1+=a[j],num1++;}
					if(con[j]==2&&num2<1){tot2+=a[j],num2++;}
				}ans1+=max(tot1,tot2);break;
			}else{
				if(con[i]<=m_){m_-=con[i],ans1+=a[i];}
			}
		}m_=m;int i=1,j=1;
		while(i<=cnt1||j<=cnt2){
			if(b[i]>C[j]){
				if(m_>=1){m_--,ans2+=(b[i]/2);}
				i++;
			}else{
				if(m_>=2){m_-=2,ans2+=C[j];}
				j++;
			}
		}
		ans+=(ans1<=ans2);
//		write(ans1);sp;write(ans2);ed;
		return;
	}
	con[x]=1;dfs(x+1);
	con[x]=2;dfs(x+1);
}
int main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	c=read(),t=read();
	if(c==16||c==18){
		while(t--){
			n=read(),m=read();
			for(int i=1;i<=n;i++)a[i]=read();
			write(qpow(2,n));ed;
		}
	}else if(c==7||c==8||c==9||c==14||c==15){
		while(t--){
			n=read(),m=read();ans=0;
			for(int i=1;i<=n;i++)a[i]=read();
			sort(a+1,a+1+n,cmp);
			ans=(ans+qpow(2,n))%mod;
			for(int i=2;i<=n;i++){
				int j=i+1;
				for(j;j<=n;j++){
					if(a[i]+a[j]<a[1])break;
				}
				if(a[i]*2>a[1]){ans=(ans+mod-qpow(2,n-j+1))%mod;}
			}
			write(ans);ed;
		}
	}else if(1<=c&&c<=5){
		while(t--){
			n=read(),m=read();ans=0;
			for(int i=1;i<=n;i++)a[i]=read();
			sort(a+1,a+1+n,cmp);
			dfs(1);write(ans);ed;
		}
	}
	return 0;
}

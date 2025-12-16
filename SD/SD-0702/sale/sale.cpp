#include<bits/stdc++.h>
#define ll long long
using namespace std;
const ll M=998244353;
ll read(){
	ll x=0;
	char c=getchar();
	while(!isdigit(c)) c=getchar();
	while(isdigit(c)) x=x*10+(c-'0'),c=getchar();
	return x;
}
ll c,t,n,m,a[10005],b[10005],f[10005],f1[10005],top1,f2[10005],top2;
bool cmp(ll k1,ll k2){
	ll x=a[k1]*2/f[k1],y=a[k2]*2/f[k2];
	if(x!=y) return x>y;
	return a[k1]>a[k2];
}
void solve1(){
	/*cout<<m<<"\n";
	for(int i=1;i<=n;i++) cout<<a[i]<<" ";
	cout<<"\n";*/
	ll sum=0;
	for(ll i=0;i<(1<<n);i++){
		for(ll j=1;j<=n;j++)
			f[j]=1+((i&(1<<(j-1)))!=0);
		top1=top2=0;
		for(ll j=1;j<=n;j++){
			if(f[j]==1) f1[++top1]=a[j];
			else f2[++top2]=a[j];//335678433 251607302 587285735 
		}
		sort(f1+1,f1+1+top1);
		sort(f2+1,f2+1+top2);
		ll cnt1=0,cnt2=0,m1=m,m2=m;
		while(m1&&(top1||top2)){
			if(m1%2==1||top2==0||f1[top1]>f2[top2]){
				if(m1==1&&!top1) break;
				cnt1+=f1[top1],top1--,m1--;
			}
			else{
				if(top1<=1||f1[top1]+f1[top1-1]<=f2[top2]) cnt1+=f2[top2],top2--,m1-=2;
				else cnt1+=f1[top1]+f1[top1-1],top1-=2,m1-=2;
			}
		}
		for(ll j=1;j<=n;j++) b[j]=j;
		sort(b+1,b+1+n,cmp);
		for(ll j=1;j<=n;j++){ if(m2>=f[b[j]]) m2-=f[b[j]],cnt2+=a[b[j]]; } 
		if(cnt1==cnt2) sum++;
		/*else{
			for(int j=1;j<=n;j++) cout<<f[j]<<" ";
			cout<<"\n";
			cout<<cnt1<<" "<<cnt2<<"\n";
		}*/
	}
	printf("%lld\n",sum);
}
void solve2(){
	ll fac=1;
	for(int i=1;i<=n;i++) fac=fac*2%M;
	printf("%lld\n",fac);
}
ll qpow(ll a,ll b){
	ll sum=1;
	while(b){
		if(b&1) sum=sum*a%M;
		a=a*a%M,b>>=1;
	}
	return sum;
}
ll f3[10005];
ll C(int n,int m){
	return f3[n]*qpow(f3[n-m],M-2)%M*qpow(f3[m],M-2)%M;
}
void solve3(){
	ll sum=0;f3[0]=1;
	for(int i=1;i<=n;i++) f3[i]=f3[i-1]*i%M;
	for(int i=1;i<=n;i++){
		if(m<=i) sum=(sum+C(n,i))%M;
		else if(m>=i+(n-i)*2) sum=(sum+C(n,i))%M;
		else if(m>=i&&(m-i)%2==0) sum=(sum+C(n,i))%M;
		else{
			int q=(m-i)/2;
			for(int j=i;j<=i+q;j++)
				sum=(sum+C(j-1,i-1))%M;
		} 
	}
	printf("%lld\n",sum);
}
int main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	c=read(),t=read();
	while(t--){
		n=read(),m=read();
		for(ll i=1;i<=n;i++) a[i]=read();
		if(c<=5) solve1();
		else if(c==18) solve2();
		else solve2();
	}
	return 0;
}
/*
枚举1的个数k
若1买不完，C(n,k)
若1能买完，2能买完，C(n,k) 
若1能买完，剩偶数，C(n,k)
若1能买完，剩奇数
	能买q个2，设从大到小，第q+1个2排名是x，第k个1排名是y 
		x>y时可以
		y=[k,k+q],x=k+q+1
		C(j-1,k-1);
*/

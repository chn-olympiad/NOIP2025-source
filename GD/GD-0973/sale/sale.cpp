#include<bits/stdc++.h>
using namespace std;
#define int long long
const int MOD=998244353;
inline int read(){
	register int temp=0,fh=1;
	register char ch=getchar();
	while(ch<'0'||ch>'9'){
		if(ch=='-') fh=-1;
		ch=getchar();
	}
	while(ch>='0'&&ch<='9'){
		temp=temp*10+ch-48;
		ch=getchar();
	}
	return temp*fh;
}
inline void write(int temp){
	static short stk[23];
	register short top=0;
	do{
		stk[++top]=temp%10;
		temp=temp/10;
	}while(temp);
	while(top) putchar(stk[top--]+48);
}
struct node{
	int val,wei,id;
	node(){}
	node(int a,int b,int c){val=a,wei=b,id=c;}
	bool operator < (const node a)const{
		if(val*a.wei!=a.val*wei) return val*a.wei>a.val*wei;
		if(val!=a.val) return val>a.val;
		return id<a.id;
	}
}a[10004];
int subtask,t,n,m,v[10004];
int lsh[10004],lsnum,tra[10004];
#define lowbit(x) ((x)&(-(x)))
void update(int pos,int x){
	while(pos<=lsnum){
		tra[pos]+=x;
		pos+=lowbit(pos);
	}
}
int quest(int pos){
	int tmp=0;
	while(pos>0){
		tmp+=tra[pos];
		pos-=lowbit(pos);
	}
	return tmp;
}
int qmi(int a,int b,int p){
	int ans=1,tmp=a%p;
	while(b){
		if(b&1) ans=ans*tmp%p;
		tmp=tmp*tmp%p;
		b>>=1;
	}
	return ans;
}
int fac[10004],invfac[10004];
void init(int n){
	fac[0]=1;
	for(int i=1;i<=n;i++) fac[i]=fac[i-1]*i%MOD;
	invfac[n]=qmi(fac[n],MOD-2,MOD);
	for(int i=n-1;~i;i--) invfac[i]=invfac[i+1]*(i+1)%MOD;
}
int C(int n,int m){
	if(n<m||m<0) return 0;
	return fac[n]*invfac[n-m]%MOD*invfac[m]%MOD;
}
signed main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	subtask=read(),t=read();
	init(10000);
	while(t--){
		n=read(),m=read();
		for(int i=1;i<=n;i++){
			lsh[i]=read();
			a[i]=node(lsh[i],1,i),a[i+n]=node(lsh[i],2,i);
		}
		sort(lsh+1,lsh+1+n);
		lsnum=unique(lsh+1,lsh+1+n)-lsh-1;
		sort(a+1,a+1+2*n);
		int vcnt=0;
		for(int i=1;i<=2*n;i++) if(a[i].wei==1) v[++vcnt]=a[i].val;
		int cnt=0,sum=0,ans=0;
		for(int i=1;i<=2*n;i++){
			int lsval=lower_bound(lsh+1,lsh+1+lsnum,a[i].val)-lsh;
//			cout<<a[i].val<<' '<<a[i].wei<<' '<<a[i].id<<' '<<lsval<<'\n';
			if(a[i].wei==1) cnt++,update(lsval,1);
			else{
				int sml=0,lsv;
				for(int j=cnt+1;j<=n;j++){
					lsv=lower_bound(lsh+1,lsh+1+lsnum,a[i].val-v[j])-lsh-1;
					sml=(sml+C(cnt-1-quest(lsv),m-1-sum)*qmi(2,n-j,MOD)%MOD)%MOD;
				}
				lsv=lower_bound(lsh+1,lsh+1+lsnum,a[i].val)-lsh-1;
				sml=(sml+C(cnt-1-quest(lsv),m-1-sum))%MOD;
				int nbr=(C(cnt-1,m-1-sum)*qmi(2,n-cnt,MOD)+MOD-sml)%MOD;
				ans=(ans+nbr)%MOD;
//				cout<<sml<<' '<<cnt<<' '<<sum<<' '<<nbr<<'\n';
				sum++;
			}
		}
		for(int i=1;i<=2*n;i++){
			int lsval=lower_bound(lsh+1,lsh+1+lsnum,a[i].val)-lsh;
			if(a[i].wei==1) update(lsval,-1);
		}
		write((qmi(2,n,MOD)+MOD-ans)%MOD),putchar('\n');
	}
	return 0;
}
/*
0 1
5 5
483903342 335678433 241951671 241951671 251607302
*/

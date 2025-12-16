#include<bits/stdc++.h>
#define ll long long
#define inf64 (ll)0x3f3f3f3f3f3f3f3f
#define inf32 (int)0x3f3f3f3f
#define _inf32 (int)0xc0c0c0c0
#define _inf64 (ll)0xc0c0c0c0c0c0c0c0
#define N 5010
#define P 998244353
inline int in(){
	int sum=0;
	bool op=0;
	char c=getchar();
	while(c<48||57<c)op=(c==45?1:0),c=getchar();
	while(48<=c&&c<=57)sum=(sum<<3)+(sum<<1)+c-48,c=getchar();
	return op?(~sum)+1:sum;
}
inline int power(int a,int x){
	int ans=1;
	while(x){
		if(x&1)ans=(ll)ans*a%P;
		a=(ll)a*a%P;
		x>>=1;
	}
	return ans;
}
inline getinv(int a){
	return power(a,P-2);
}
inline int mod(int a){
	return a<P?a:a-P;
}
using namespace std;
int c,t,n,m;
int mina,numa1,numa2;
int sum,ans;
int C[N][N];
int dp[N][N<<1];
struct Point{
	int a,id;
}a[N];
struct bbb{
	int a,id,w;
}b[N];
inline bool cmpa(Point &P1,Point &P2){
	return P1.a!=P2.a?P1.a>P2.a:P1.id<P2.id;
}
inline bool cmpaw(bbb b1,bbb b2){
	return ((double)b1.a/b1.w!=(double)b2.a/b2.w)?(double)b1.a/b1.w>(double)b2.a/b2.w:b1.a>b2.a;
}
inline bool cmpid(bbb b1,bbb b2){
	return b1.id<b2.id;
}
void init(){
	C[0][0]=1;
	for(int i=1;i<N;i++){
		C[i][0]=1;
		for(int j=1;j<N;j++){
			C[i][j]=mod(C[i-1][j-1]+C[i-1][j]);
		}
	}
}
void Main(){
	mina=inf32;
	numa1=numa2=0;
	sum=0;
	n=in(),m=in();
	for(int i=1;i<=n;i++){
		a[i].a=in();
		a[i].id=i;
	}
	if(n<=10){
		for(int s=0;s<(1<<n);s++){
			for(int i=1;i<=n;i++){
				b[i].a=a[i].a;
				b[i].id=i;
				if((s>>i-1)&1){
					b[i].w=2;
				}else{
					b[i].w=1;
				}
			}
			sort(b+1,b+1+n,cmpaw);
	//		for(int i=1;i<=n;i++){
	//			cout<<i<<':'<<b[i].a<<'/'<<b[i].w<<endl;
	//		}
			int mm=m;
			ll ans=0;
			for(int i=1;i<=n;i++){
				if(mm>=b[i].w){
					mm-=b[i].w;
					ans+=b[i].a;
				}
			}
			ll wa=_inf64;
			for(int t=0;t<(1<<n);t++){
				int sumw=0;
				ll suma=0;
				for(int i=1;i<=n;i++){
					if((t>>i-1)&1){
						sumw+=b[i].w;
						suma+=b[i].a;
					}
				}
				if(sumw<=m){
					wa=max(wa,suma);
				}
			}
			if(wa==ans){
	////			cout<<wa<<' '<<ans<<endl;
	//			sort(b+1,b+1+n,cmpid);
	//			for(int i=1;i<=n;i++){
	//				cout<<b[i].w<<' ';
	//			}
	//			cout<<endl;
				sum++;
			}
		}
		printf("%d\n",sum);
		return;
	}
	sort(a+1,a+1+n,cmpa);
	for(int i=1;i<=n;i++){
		for(int j=i+1;j<=n;j++){
			int num0=0,num1=0,num2=0,num3=0;
			for(int k=i-1;k>=1;k--){
				if(a[j].a>a[k].a/2.0){
					num3++;
				}else if(a[i].a>a[k].a/2.0 && a[k].a/2.0>=a[j].a){
					if(a[i].a+a[j].a>=a[k].a){
						num2++;
					}else{
						num0++;
					}
				}else{
					num1++;
				}
			}
			int dlt=(m-2)-(i-1);
			int add=num1,sub=num0+num2+num3;
//			cout<<i<<' '<<j<<' '<<num0<<' '<<num1<<' '<<num2<<' '<<num3<<endl;
			int sum1=0;
			if(dlt>=0){
				for(int r=0,l=dlt;l<=add && r<=sub;l++,r++){
					sum1=mod(sum1+(ll)C[add][l]*mod(C[sub][r]+P-C[sub-num0][r])%P);
				}
			}else{
				for(int l=0,r=-dlt;l<=add && r<=sub;l++,r++){
					sum1=mod(sum1+(ll)C[add][l]*mod(C[sub][r]+P-C[sub-num0][r])%P);
				}
			}
			sum=mod(sum+(ll)sum1*power(2,n-j)%P);
//			cout<<"+"<<(ll)sum1*power(2,n-j)%P<<endl;
		}
		int num0=0,num1=0,num2=0;
		for(int k=i-1;k>=1;k--){
			if(a[i].a>a[k].a/2.0){
				if(a[i].a>=a[k].a){
					num2++;
				}else{
					num0++;
				}
			}else{
				num1++;
			}
		}
		int dlt=(m-2)-(i-1);
		int add=num1,sub=num0+num2;
//		cout<<i<<' '<<num0<<' '<<num1<<' '<<num2<<endl;
		int sum1=0;
		if(dlt>=0){
			for(int r=0,l=dlt;l<=add && r<=sub;l++,r++){
				
				sum1=mod(sum1+(ll)C[add][l]*mod(C[sub][r]+P-C[sub-num0][r])%P);
			}
		}else{
			for(int l=0,r=-dlt;l<=add && r<=sub;l++,r++){
				sum1=mod(sum1+(ll)C[add][l]*mod(C[sub][r]+P-C[sub-num0][r])%P);
			}
		}
		sum=mod(sum+sum1);
//		cout<<"+"<<sum1<<endl;
	}
	printf("%d\n",mod(power(2,n)+P-sum));
}
int main(){
//	system("fc sale.out sale3.ans");
//	freopen("sale.in","r",stdin);
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	init();
	c=in(),t=in();
	while(t--)Main();
}
/*
483903342   335678433   251607302   241951671   241951671
                             241951671               167839216.5 125803651 120975835.5 120975835.5 
*/
/*
0 1
5 5
483903342 335678433 241951671 241951671 251607302

23
*/
/*
1 2 1 1 1
1 1 2 1 1
2 2 2 1 1
2 2 1 2 1
2 1 2 2 1

2 2 1 1 2
2 1 2 1 2

1 2 2 2 1
1 2 2 1 2
*/
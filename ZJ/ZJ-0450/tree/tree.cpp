#include<bits/stdc++.h>
using namespace std;
//#define int long long
 const int mod= 998244353;
long long n,m,x,y,z,qqq,minn,ans,po[5010]={0},b[100010]={0};//yong qian n ke tang suo da dao de
long long a[100010];
inline read(){
	long long f=1,t=0;
	char ch=getchar();
	while(!isdigit(ch)&&ch=='-'){
		f=-1;ch=getchar();
	}while(isdigit(ch)){
		t=t*10+ch-'0';ch=getchar();
	}return f*t;
}
long long binpow(int x,int m){
	int t=1,a=m;
	while(x){
		if(x&1)t=t*a%mod;
		a=a*a%mod;
	}return t;
}
//struct node{long long x,v=0;}f[100010][2];
//struct node{long long x,y,v=0;}a[1000010];
//bool cmp(node x,node y){	return x.v<y.v;}
int main(){
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);cout.tie(0);
	z=read();qqq=read();
	po[0]=1;
	for(int i=1;i<=3000;i++){
		po[i]=po[i-1]*2%mod;
		//cout<<po[i]<<" ";
	}
	for(int iii=1;iii<=qqq;iii++){
		n=read();
		for(int i=1;i<=n;i++){
			a[i]=read();s[i]+=a[i];
		}
		sort(a+1,a+1+n);
		cout<<s[n]<<"\n";
		
		
	}

	return 0;
}
/*
0 1
5 5
483903342 335678433 241951671 241951671 251607302


5 1
62843287 392303206 391963946 382027025 329459919


*/











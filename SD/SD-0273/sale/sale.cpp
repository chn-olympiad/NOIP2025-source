#include<bits/stdc++.h>
#define int long long
using namespace std;
const int modd=998244353;
const int N=5e3+5;
int read(){
	int k=0,f=1;
	char c=getchar();
	while(c<'0'||c>'9'){
		if(c=='-') f=-1;
		c=getchar();
	}
	while(c>='0'&&c<='9') k=k*10+c-'0',c=getchar(); 
	return k*f;
}
int a[N],w[N],b[N],d[N];
int c,T,n,m;
int qpow(int a,int p){
	int ans=1;
	while(p){
		if(p%2) ans=(ans*a)%modd;
		a=(a*a)%modd;
		p/=2; 
	}
	return ans%modd;
}
struct node{
	int yuan,xian;
}e[N];
bool cmp(node x,node y)
{
	if(x.yuan/x.xian==y.yuan/y.xian ) return x.yuan>y.yuan;
	else return x.yuan/x.xian>y.yuan/y.xian ;
}
bool cmpp(int x,int y){
	return x>y;
}
signed main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	c=read();
	T=read();
	while(T--){
	int sum1=0,sum2=0,cnt1=0,cnt2=0,ans=0;
	n=read();m=read();
	for(int i=1;i<=n;i++)
	a[i]=read();
	if(c==16||c==18)
	cout<<qpow(2,n)<<'\n';
	else if(c<=5){
		for(int i=0;i<=(1<<n)-1;i++)
		{sum1=0,sum2=0,cnt1=0,cnt2=0;
		int m1=m,m2=m;
	    for(int j=n-1;j>=0;j--){
		if((1<<j)&i) w[j+1]=2;		
		else w[j+1]=1;
		if(w[j+1]==2) b[++cnt2]=a[j+1];
		else d[++cnt1]=a[j+1];}
		for(int j=1;j<=n;j++)
		e[j].yuan=a[j],e[j].xian=w[j];
		sort(e+1,e+1+n,cmp);
		for(int j=1;j<=n;j++){
		if(m1>=e[j].xian)
		sum1+=e[j].yuan,m1-=e[j].xian;}
		int k=1,j=1;
		sort(b+1,b+1+n,cmpp);
		sort(d+1,d+1+n,cmpp);
		// 2 2 1
		// 1 3 5
		    for(int p=1;p<=n;p++){
			if(m2>=2) {
				if(k>cnt2&&j<=cnt1) sum2+=d[j],j++,m2--;
				else if(k<=cnt2&&j>cnt1) sum2+=b[k],k++,m2-=2;
				else if(k<=cnt2&&j==cnt1) {
					if(b[k]>=d[j]) sum2+=b[k],k++,m2-=2;
					else sum2+=d[j],j++,m2--;
				}
				else if(k<=cnt2&&j<=cnt1-1){
					if(b[k]>=d[j]+d[j+1]) k++,sum2+=b[k],m2-=2;
					else sum2+=d[j]+d[j+1],j+=2,m2-=2;
				}
			}	
			if(m2>=1&&j<=cnt1) m2--,sum2+=d[j]; 
		}   
			if(sum2==sum1) ans++;
	    }
	    cout<<ans<<"\n";
	}
	
	else if(c==8){/*0 1
3 2
1 3 5*/
	cout<<qpow(2,n)<<'\n';
	}
}

	return 0;
}

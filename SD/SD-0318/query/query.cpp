#include<bits/stdc++.h>
#define int long long
using namespace std;
int read(){
	int x=0,f=1;
	char ch=getchar();
	while(!(ch>='0'&&ch<='9')){
		if(ch=='-')	f=-1;
		ch=getchar();
	}
	while(ch>='0'&&ch<='9'){
		x=x*10+ch-'0';
		ch=getchar();
	}
	return x*f;
}
void write(int x){
	if(x<0){
		putchar('-');
		x=-x;
	}
	if(x>9)	write(x/10);
	putchar(x%10+'0');
	return ;
}
int pow(int a,int b){
	int sum=1;
	while(b){
		if(b&1)	sum=sum*a;
		a=a*a;
		b>>=1;
	}
	return sum;
}
const int N=5e4+10;
int a[N],b[N],sum[N];
signed main(){
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	int n=read();
	for(int i=1;i<=n;i++) a[i]=read();
	for(int i=1;i<=n;i++)	sum[i]=sum[i-1]+a[i];
	int q=read();
	int m=pow(2,62);
	//m不对 int128 
	while(q--){
		for(int i=1;i<=n;i++)	b[i]=0;
		int l=read(),r=read();
		if(l==r){//10
			//长度只能为l
			int ans=0;
			for(int i=1;i<=n;i++){
				//int cnt=max(sum[i+l-1]-sum[i-1],sum[i]-sum[i-l]);
				int cnt=0;
				if(i+l-1<=n)	cnt=max(cnt,sum[i+l-1]-sum[i-1]);
				if(i-l>=0)	cnt=max(cnt,sum[i]-sum[i-l]);
				cnt*=i;
				while(cnt<0)	cnt+=m;
				if(i==1)	ans=cnt%m;
				else	ans^=cnt;
			} 
			write(ans);
			putchar('\n');
		}
		else{
			for(int len=l;len<=r;len++){//长度 
				for(int i=1;i<=n;i++){
					//int cnt=max(sum[i+l-1]-sum[i-1],sum[i]-sum[i-l]);
					int cnt=-1e9;
					if(i+len-1<=n)	cnt=max(cnt,sum[i+len-1]-sum[i-1]);
					if(i-len>=0)	cnt=max(cnt,sum[i]-sum[i-len]);
					cnt*=i;
					while(cnt<0)	cnt+=m;
					b[i]=max(b[i],cnt);
				} 
			}
			int ans=0;
			for(int i=1;i<=n;i++){
				if(i==1)	ans=b[i]%m;
				else	ans^=(b[i]%m);
			}
			write(ans);
			putchar('\n');
		}
	}
	return 0;
}


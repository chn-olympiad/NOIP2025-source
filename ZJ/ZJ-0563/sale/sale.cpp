#include<bits/stdc++.h>
using namespace std;
inline void read(int &x){
	x=0;
	int p=1;
	char ch=getchar();
	while(!isdigit(ch)){
		if(ch=='-')p=-1;
		ch=getchar();
    }
    while(isdigit(ch)){
		x=(x<<3)+(x<<1)+(ch^48);
		ch=getchar();
    }
    x*=p;
}

void write(int x){
	if(x<0){
		putchar('-');
		x*=-1;
	}
	if(x<10){
		putchar(x+48);
		return;
	}
	write(x/10);
	putchar(x%10+48);
}
const int N=5010;
const int mod=998244353;
int n,m;
int T;
int a[N];
struct node{
	int v,t;
}b[N];
bool cmp(node a,node b){
	if(a.v==b.v){
		return a.t>b.t;
	}return a.v>b.v;
}

void solve_small(){
	int ans=0;
	for(int i=1;i<=n;i++){
		read(a[i]);
		a[i]*=2;
	}
	int tmp;
	for(int i=0;i<=(1<<n)-1;i++){
		for(int j=1;j<=n;j++){
			b[j].t=((i>>(j-1)&1)?2:1);
			b[j].v=a[j]/b[j].t;
		}
		stable_sort(b+1,b+1+n,cmp);
		tmp=m;
		int l=0;
		
		for(int j=1;j<=n;j++){
			if(b[j].t==1)l=j;
			if(tmp==1&&b[j].t==2&&l!=0){
				int pos=j+1;
				while(b[pos].t==2&&pos<=n)pos++;
				if(pos==n+1){
					if(b[l].v<b[j].v*2){
						ans++;
						break;
					}
				}
				else if(b[l].v+b[pos].v<b[j].v*2){
					ans++;
					break;
				}
			}
			tmp-=b[j].t;
			if(tmp<=0)break;
		}
	}
	cout<<(1<<n)-ans<<endl;
}
int c;

int qpow(int a,int b){
	int res=1;
	while(b){
		if(b&1)res*=a,res%=mod;
		a*=a;
		a%=mod;
		b>>=1;
	}
	return res;
}

void solve_2(){
	while(T--){
		read(n);
		read(m);
		for(int i=1;i<=n;i++){
			read(a[i]);
		}
		cout<<qpow(2,n)<<endl;
	}
}
signed main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	read(c);
	read(T);
	if(c==18){
		solve_2();
		exit(0);
	}
	while(T--){
		read(n);
		read(m);
		if(n<=12){
			solve_small();
		}
		if(m==2*n-1||m==2*n-2){
			for(int i=1;i<=n;i++)read(a[i]);
			cout<<qpow(2,n)<<endl;
		}
	}
}

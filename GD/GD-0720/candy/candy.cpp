#include<bits/stdc++.h>
using namespace std;
#define int long long
int n,m; 
void read(int &x){
	int t=0,f=1;
	char a=getchar();
	while(a<48||a>57){
		if(a=='-') f=-1;
		a=getchar();
	}
	while(a>=48&&a<=57){
		t=t*10+a-48;
		a=getchar(); 
	}
	x=t*f;
}
void write(int x){
	if(x<0) x=-x,putchar('-');
	if(x>9) write(x/10);
	putchar(x%10+48);
}
struct ff{
	int sa,sb,sum;
};
bool cmp2(ff a,ff b){
	return a.sa<b.sa;
}
int ans;
ff f[100005];
int vv[100005];
int cnt;
int minp;
int minn=LONG_LONG_MAX;
signed main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	read(n);read(m);
	for(int i=1;i<=n;i++){
		read(f[i].sa);
		read(f[i].sb);
		f[i].sum=f[i].sa+f[i].sb;
		if(f[i].sum<minn){
			minn=f[i].sum;
		}
	}
	sort(f+1,f+n+1,cmp2);
	for(int i=1;i<=n;i++){
		if(f[i].sa<=minn/2&&m>=f[i].sa){
			m-=f[i].sa;
			ans++;
			vv[++cnt]=f[i].sa;
			f[i].sa=f[i].sb;
		}
	}
	sort(f+1,f+n+1,cmp2);
	int cc=m/minn;
	m%=minn;
	ans+=cc*2;
	for(int i=1;i<=n;i++){
		if(m>=f[i].sa){
			m-=f[i].sa;
			ans++;
		}
		else break;
	}
	if(vv[cnt]+m>=minn) ans++;
	write(ans);
	return 0;
}
/*
2 10
4 1
3 3
*/


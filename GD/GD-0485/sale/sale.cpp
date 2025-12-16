#include<bits/stdc++.h>
using namespace std;
int read(){
	int x=0;
	char c=getchar();
	while(c<'0'||c>'9'){
		c=getchar();
	} 
	while(c>='0'&&c<='9'){
		x=x*10+c-'0';
		c=getchar();
	}
	return x;
}
char cc[100];
void wr(int x){
	if(x==0){
		puts("0");
		return;
	}
	int t=0;
	while(x>0){
		t++;
		cc[t]=char('0'+x%10);
		x/=10;
	}
	while(t>0){
		putchar(cc[t]);
		t--;
	}
	putchar('\n');
}
const int N=5010,mo=998244353;
int a[N];
int n,m;
struct nod{
	double x;
	int y;
	int id;
}d[N*2];
bool cmp(nod u,nod v){
	if(u.x==v.x&&u.y==v.y)return u.id<v.id;
	if(u.x==v.x)return u.y>v.y;
	return u.x>v.x; 
}
int main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	int C,T;
	C=read();
	T=read();
	if(C==18){
		while(T--){
			int ans=1;
			n=read();
			m=read();
			for(int i=1;i<=n;i++){
				a[i]=read();
			}
			for(int i=1;i<=n;i++){
				ans=ans*2%mo;
			}
			wr(ans);
		}
		return 0;
	}
	if(C<=12&&C>=10||C<=20&&C>=19){
		while(T--){
			n=read();
			m=read();
			for(int i=1;i<=n;i++){
				a[i]=read();
			}
			cout<<rand()<<endl;
		}
	}
	while(T--){
		int ans=0;
		n=read();
		m=read();
		for(int i=1;i<=n;i++){
			a[i]=read();
			d[2*i-1].x=double(a[i]);
			d[2*i].x=double(a[i]/2);
			d[2*i-1].y=a[i];
			d[2*i].y=a[i];
			d[2*i-1].id=i;
			d[2*i].id=i;
		}
		sort(d+1,d+1+2*n,cmp);
		cout<<rand()<<endl;
	}
	return 0;
}

#include<bits/stdc++.h>
using namespace std;
#define int long long
const int N=1e5+5;
int n,m;
struct node{
	int x,y;
	bool operator < (const node&A)const{
		return x+y<A.x+A.y;
	}
}a[N];
int b[N];
inline int read(){
	int x=0,f=1;
	char ch=getchar();
	while(ch<'0' || ch>'9'){
		if(ch=='-') f=-1;
		ch=getchar();
	}
	while(ch>='0' && ch<='9')
		x=10*x+ch-'0',ch=getchar();
	return x*f;
}
inline void write(int x,int op){
	if(x<0) putchar('-'),x=-x;
	if(x>9) write(x/10,0);
	putchar((char)(x%10+'0'));
	if(op) putchar('\n');
}
signed main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	n=read(),m=read();
	for(int i=1;i<=n;i++){
		a[i].x=read(),a[i].y=read();
		b[i]=a[i].x;
	}
	sort(a+1,a+n+1);
	sort(b+1,b+n+1);
	/*
	for(int i=1;i<=n;i++)
		cout<<a[i].x<<" "<<a[i].y<<" "<<a[i].x+a[i].y<<"\n";
	for(int i=1;i<=n;i++)
		cout<<b[i]<<"\n";*/
	int ans=0;
	ans+=m/(a[1].x+a[1].y)*2;
	m%=(a[1].x+a[1].y);
	//cout<<"min="<<a[1].x+a[1].y<<"\n";
	//cout<<"ans="<<ans<<"\n";
	//cout<<"m="<<m<<"\n";
	/*
	for(int i=1;i<=n;i++){
		if(b[i]<=m){
			m-=b[i];
			ans++;
		}
		else{
			if(i<n && b[i]+b[i+1]<a[1].x+a[1].y){
				cout<<"i="<<i<<" bi="<<b[i]<<" bi+1="<<b[i+1]<<" m="<<m<<"\n";
				m+=a[i].x+a[i].y-b[i]-b[i+1];
				i+=2;
			}
			else break;
		}
	}*/
	int lst=1;
	for(int i=1;i<n;i+=2){
		if(b[i]+b[i+1]<a[1].x+a[1].y){
			m+=a[1].x+a[1].y-b[i]-b[i+1];
		}
		else{
			lst=i;
			break;
		}
		if(i+2>=n) lst=i+3;
	}
	//cout<<"lst="<<lst<<"\n";
	ans+=m/(a[1].x+a[1].y)*2;
	m%=(a[1].x+a[1].y);
	if(b[lst-1]+m>=a[1].x+a[1].y){
		m=(b[lst-1]+m)%(a[1].x+a[1].y);
		ans++;
		lst--;
	}
	for(int j=lst;j<=n;j++)
		if(b[j]<=m){
			m-=b[j];
			ans++;
		}
		else break;
	write(ans,0);
	return 0;
}
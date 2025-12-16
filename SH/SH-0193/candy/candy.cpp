#include<bits/stdc++.h>
using namespace std;
typedef unsigned long long ull;
const int N=1e5+5;
ull n,ave[N],x,y,f[N],ff[N];
ull m;
ull ans;
int cnt;
ull in(){
	ull k=0,f=1;
	char c=getchar();
	while(c>'9'||c<'0'){
		if(c=='-')
			f=-f;
		c=getchar();
	}
	while(c>='0'&&c<='9')
		k=k*10+c-'0',c=getchar();
	return k*f;
}
void out(ull num){
	if(num<0){
		putchar('-');
		num=-num;
	}
	if(num<10)
		putchar(num+'0');
	else{
		out(num/10);
		putchar(num%10+'0');
	}
	return;
}
int main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	n=in(),m=in();
	int mnum=INT_MAX,id=0,idf=0,ids=0;
	for(int i=1;i<=n;i++){
		x=in(),y=in();
		f[i]=x,ff[i]=x;
		ave[i]=x+y;
		if(ave[i]<mnum){
			mnum=ave[i];
			id=i;
			idf=x;
			ids=y;
		}
	}
	sort(f+1,f+1+n);
	for(int i=1;i<=n;i++){
		if(f[i]*2<=ave[id]){
			m-=f[i];
			ans++;
		}
		else{
			cnt=i-1;
			break;
		}
			
	}
	ans+=(m/ave[id])*2;
	m-=m/ave[id]*ave[id];
	for(int i=cnt;i>=1;i--){
		if(f[i]+m>=ave[id]){
			m=m+f[i]-ave[id];
			ans++;
		}
	}
	for(int i=1;i<=n;i++){
		if(ff[i]*2<=ave[id]&&ave[i]-ff[i]<=m)
			ans++,m-=(ave[i]-ff[i]);
		else if(ff[i]*2>ave[id]&&ff[i]<=m)
			ans++,m-=ff[i];
	}
	out(ans);
	return 0;
} 

#include<bits/stdc++.h>
using namespace std;
int n,a[100010],bb,cc;
long long m,ans;
long long read(){
	char ch=getchar();
	long long x=0;
	while(ch<'0'||ch>'9') ch=getchar();
	while(ch>='0'&&ch<='9'){
		x=(x<<3)+(x<<1)+ch-'0';
		ch=getchar();
	}
	return x;
}
void write(long long x){
	if(x/10) write(x/10);
	putchar(x%10+'0');
}
int main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	n=read();
	m=read();
	bb=2000000000;
	for(int i=1;i<=n;i++){
		a[i]=read();
		cc=read();
		bb=min(bb,cc+a[i]);
	}
	sort(a+1,a+n+1);
	long long sum=0;
	for(int i=1;i<=n;i++){
		sum+=a[i];
		if(sum>m) break;
		ans=max(ans,(m-sum)/bb*2+i);
	}
	write(ans);
	return 0;
} 

#include<bits/stdc++.h>
using namespace std;
#define ll long long
template<class T> void read(T &x){
	x=0;
	int f=1;
	char ch=getchar();
	while(ch<'0'||ch>'9'){
		if(ch=='-') f=-1;
		ch=getchar();
	}
	while(ch>='0'&&ch<='9') x=x*10+ch-'0',ch=getchar();
	x*=f;
}
template<class T> void write(T x){
	if(x<0) putchar('-'),x=-x;
	if(x>9) write(x/10);
	putchar(x%10+'0');
}
int n;
ll m,x[100010],y[100010],minz=0x3f3f3f3f3f3f3f3f,ans;
int main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	read(n),read(m);
	for(int i=1;i<=n;i++){
		read(x[i]),read(y[i]);
		minz=min(minz,x[i]+y[i]);
	}
	ans=m/minz*2;
	sort(x+1,x+1+n);
	for(int i=1;i<=n;i++){
		if(m>=x[i]) m-=x[i],ans=max(ans,i+m/minz*2);
		else break;
	}
	write(ans);
	putchar('\n');
	return 0;
}

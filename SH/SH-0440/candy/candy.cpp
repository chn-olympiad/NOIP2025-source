#include<bits/stdc++.h>
#define N 100010
using namespace std;
int n;
long long m,x[N],y[N],minsum;

long long read(){
	long long x = 0ll,w = 1ll;
	char c = getchar();
	while(c<'0'||c>'9'){
		if(c=='-') w = -1;
		c = getchar();
	}
	while('0'<=c&&c<='9'){
		x = x*10ll+c-'0';
		c = getchar();
	}
	return x*w;
}
void write(long long x){
	static long long w[30],cnt;
	if(x<0) putchar('-');
	do{
		w[++cnt] = x%10;
		x /= 10;
	}while(x);
	while(cnt) putchar(w[cnt--]+'0');
}

int main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	cin>>n>>m;
	for(int i = 1;i <= n;i++){
		x[i] = read();
		y[i] = read();
	}
	minsum = 1e15;
	for(int i = 1;i <= n;i++){
		minsum = min(minsum,x[i]+y[i]);
	}
	sort(x+1,x+n+1);
	long long ans = 0ll,sum = 0ll;
	for(int i = 0;i <= n;i++){
		sum += x[i];
		if(sum>m) break;
		ans = max(ans,i+((m-sum)/minsum)*2ll);
	}
	write(ans);
	return 0;
} 

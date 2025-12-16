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
struct node{
	int x,y;
};
const int N=1e5+10;
node a[N];
int b[N],c[N];
const int M=1e4+10;
int dp[M];
bool cmp(node x,node y){
	return x.x<y.x;
}
bool cmp2(node x,node y){
	return x.x+x.y<y.x+y.y;
}
bool cmp3(int x,int y){
	return x>y;
}
signed main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	int n=read(),m=read();
	int s=1;
	bool f=1;
	for(int i=1;i<=n;i++){
		a[i].x=read(),a[i].y=read();
		b[i]=a[i].x;
		c[i]=a[i].x+a[i].y;
		if(a[i].x!=a[i].y)f=0;
		//dp[a[i].x]=1;
	}
	if(n<=1e3&&m<=1e4){
		for(int i=1;i<=n;i++){
			for(int j=m;j>=b[i];j--){
				dp[j]=max(dp[j-b[i]]+1,dp[j]);
			}
		}
		//for(int i=1;i<=m;i++)	cout<<dp[i]<<endl;
		for(int i=1;i<=n;i++){
			//dp[a[i].x+a[i].y]=max((long long)2,dp[a[i].x+a[i].y]);
		}
		//for(int i=1;i<=m;i++)	cout<<dp[i]<<endl;
		for(int i=1;i<=n;i++){
			for(int j=c[i];j<=m;j++){
				dp[j]=max(dp[j-c[i]]+2,dp[j]);
			}
		}
		int maxx=0;
		for(int i=0;i<=m;i++){
			//cout<<dp[i]<<" ";
			maxx=max(maxx,dp[i]);
		}
		write(maxx);
	}
	else{
		if(f==1){
			sort(a+1,a+n+1,cmp);
			int ans=0;
			for(int i=1;i<=n;i++){
				ans+=(m/a[i].x);
				m%=a[i].x;
			}
			write(ans);
		}
		else{
			int ans=0;
			sort(a+1,a+n+1,cmp2);
			ans+=2*(m/(a[1].x+a[1].y));
			m%=(a[1].x+a[1].y);
			sort(a+1,a+n+1,cmp);
			for(int i=1;i<=n;i++){
				if(m>=a[i].x){
					m-=a[i].x;
					ans++;
				}
			}
			write(ans);
		}
	}
	return 0;
}


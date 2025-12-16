#include<bits/stdc++.h>
using namespace std;
long long n,m,x,y,z,qqq,l,r,minn,ans,po[5010]={0},s[1000010]={0};//yong qian n ke tang suo da dao de
long long a[1000010];
long long xo(long long x,long long y){
	int an=0;
	if(x%2+y%2==0||x%2+y%2==2)an=an*2+1;
}
inline read(){
	long long f=1,t=0;
	char ch=getchar();
	while(!isdigit(ch)&&ch=='-'){
		f=-1;ch=getchar();
	}while(isdigit(ch)){
		t=t*10+ch-'0';ch=getchar();
	}return f*t;
}
const long long mod=900719925740992;

int main(){
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);cout.tie(0);
	n=read();
	//int u=3,v=4;cout<<;
	s[0]=0;po[0]=1;
	for(int iii=1;iii<=n;iii++){
		a[iii]=read();
		s[iii]=a[iii]+s[iii-1];
	}m=read();
	for(int i=1;i<=m;i++){
		l=read();r=read();
		if(l==r){
			unsigned long long ans=0;
			//cout<<(a[3]*3+mod)%mod;
			for(int i=1;i<=n;i++){
				//ans+=(a[i]*i)%mod;
				ans=ans^((a[i]*i+mod)%mod);
		
			}cout<<ans%mod<<"\n";
		}
		
		
	}

	return 0;
}
/*

4 6 6 -1 1 1 1 1
4 2 2 2 2 1 1 1
4 6 6 2 2 1 1 1
*/


#include<bits/stdc++.h>
using namespace std;
//inline int read(){
//	int x;char ch=getchar();
//	while('0'>ch||ch>'9')ch=getchar();
//	while('0'<=ch&&ch<='9')x=(x<<1)+(x<<3)+(ch^48),ch=getchar();
//	return x;
//}inline void write(int x){
//	char ch[20];ch[0]=0;
//	while(x)ch[++ch[0]]=x%10^48,x/=10;
//	while(ch[0])putchar(ch[ch[0]--]);
//}
int x[100005],y[100005];
int main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	int n;
	long long m;
	scanf("%d%lld",&n,&m);
	for(int i=1; i<=n; i++){
		scanf("%d",&x[i]);scanf("%d",&y[i]);y[i]+=x[i];
	}
	sort(x+1,x+1+n),sort(y+1,y+1+n);
	long long res=0;
	long long s=0;
	for(int i=0; i<=n; i++){
		s+=x[i];
		if(m>=s)res=max(res,i+(m-s)/y[1]*2);
	}
	cout<<res;
	return 0;
} 

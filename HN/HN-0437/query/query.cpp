#include<bits/stdc++.h>
using namespace std;
const unsigned long long N=5e4+5;
long long read(){
	long long k=0,f=1;char c='0'-1;
	while(c<'0'||c>'9'){
		if(c=='-')f*=-1;
		c=getchar();
	}
	while(c>='0'&&c<='9'){
		k=k*10+c-'0';
		c=getchar();
	}
	return k*f;
}
long long  n,a[N],sum[N],q,L,R,ans;
unsigned long long ANS,p;
int main(){
	//冷静下来  我相信你
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	n=read();
	for(int i=1;i<=n;i++){
		a[i]=read();
		sum[i]=sum[i-1]+a[i];
	}
	q=read();
	for(int i=1;i<=q;i++){
		ANS=0;
		L=read(),R=read();
		for(int i=1;i<=n;i++){
			ans=LLONG_MIN;
			for(int len=L;len<=R;len++){
				for(int j=i-len+1;j<=i;j++){
					if(j<=0||j>n)continue;
					ans=max(ans,sum[j+len-1]-sum[j-1]);
				}
			}
			p=ans;
			ANS^=p*i;
		}
		cout<<ANS<<"\n";
	}
	return 0;
}

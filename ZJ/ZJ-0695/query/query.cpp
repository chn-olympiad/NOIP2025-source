#include<bits/stdc++.h>
using namespace std;
const int N=5e4+10;
const long long INF=1e18;
inline long long read(){
	long long x=0,f=1;char c=getchar();
	while(c<'0'||c>'9'){if(c=='-')f=-f;c=getchar();}
	while(c>='0'&&c<='9'){x=x*10+c-'0';c=getchar();}
	return x*f;
}
int n;
long long a[N],S[N],s[N];
long long maxs[N];
int q[N],head,tail;
int Q;
int main(){
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	n=read();
	for(int i=1;i<=n;i++){
		a[i]=read();
		S[i]=S[i-1]+a[i];
	}
	Q=read();
	while(Q--){
		for(int i=1;i<=n;i++)maxs[i]=-INF;
		int L=read(),R=read();
		unsigned long long ans=0;
		for(int k=L;k<=R;k++){
			head=tail=0;
			for(int i=1;i<k;i++)s[i]=-INF;
			for(int i=k;i<=n;i++){
				s[i]=S[i]-S[i-k];
			}
			for(int i=1;i<=n;i++){
				if(i>k){
					maxs[i-k]=max(maxs[i-k],s[q[tail+1]]);
				}
				if(tail<head&&q[tail+1]<=i-k)tail++;
				while(head>tail&&s[q[head]]<s[i])head--;
				q[++head]=i;
				if(i==n){
					for(int j=i-k+1;j<=n;j++)maxs[j]=max(maxs[j],s[q[tail+1]]);
				}
			}
		}
		for(int i=1;i<=n;i++){
			ans=ans^(unsigned long long)maxs[i]*i;
		}
		cout<<ans<<endl;
	}
	
	return 0;
}

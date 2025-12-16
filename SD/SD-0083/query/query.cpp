#include<bits/stdc++.h>
#define N 52000
#define int64 long long
#define uint64 unsigned long long 
using namespace std;
inline int64 read(){
    int64 x=0,f=1;char ch=getchar();
    while(ch<'0'||ch>'9'){if(ch=='-')f=-1;ch=getchar();}
    while(ch>='0'&&ch<='9')x=x*10+ch-'0',ch=getchar();
    return x*f;
}
int64 n;
int64 a[N],pre[N];
int64 q;
int64 L[N],R[N];
int64 st[N][22];
int64 ST(int l,int r){
	if(l>n)l=n;
	if(r>n)r=n;
	int k=log2(r-l+1);
	return max(st[l][k],st[r-(1<<k)+1][k]);
}
int main(){
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	n=read();
	for(int i=1;i<=n;i++)a[i]=read(),pre[i]=pre[i-1]+a[i],st[i][0]=pre[i];
	for(int k=1;k<20;k++){
		for(int i=1;i+(1<<k)-1<=n;i++)
			st[i][k]=max(st[i][k-1],st[i+(1<<(k-1))][k-1]);
	}
	q=read();
	for(int t=1;t<=q;t++){
		L[t]=read(),R[t]=read();
		uint64 ANS=0;
		for(uint64 i=1;i<=n;i++){
			int64 ans=-99824435358585ll;
			for(int l=1;l<=i;l++){
				if(l+R[t]-1<i||l+L[t]-1>n)continue;
				ans=max(ans,ST(max((int)i,(int)(l+L[t]-1)),l+R[t]-1)-pre[l-1]);
			}
			ANS^=i*ans;
		}
		cout<<ANS<<endl;
	}
}
//O (q*n^2) 15pts


#include<bits/stdc++.h>
using namespace std;
#define int long long
inline int read(){
	register int temp=0,fh=1;
	register char ch=getchar();
	while(ch<'0'||ch>'9'){
		if(ch=='-') fh=-1;
		ch=getchar();
	}
	while(ch>='0'&&ch<='9'){
		temp=temp*10+ch-48;
		ch=getchar();
	}
	return temp*fh;
}
inline void write(int temp){
	static short stk[23];
	register short top=0;
	do{
		stk[++top]=temp%10;
		temp=temp/10;
	}while(temp);
	while(top) putchar(stk[top--]+48);
}
int n,m,a[100005],b[100005],sz[100005];
signed main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	n=read(),m=read();
	int num=LLONG_MAX;
	for(int i=1;i<=n;i++) a[i]=read(),b[i]=read(),num=min(num,a[i]+b[i]),sz[i]=a[i];
	sort(sz+1,sz+1+n);
	int p;
	for(p=1;p<=n;p++){
		if(sz[p-1]+sz[p]>=num) break;
	}
	p--;
	for(int i=1;i<=p;i++) sz[i]+=sz[i-1];
	if(m<=sz[p]){
		write(upper_bound(sz+1,sz+1+p,m)-sz-1);
		return 0;
	}
	int ans1=(m-sz[p])/num*2,ans2=(m-sz[p])/num*2+2;
	int nbr1=m-num*(ans1>>1),nbr2=m-num*(ans2>>1);
	ans1+=upper_bound(sz+1,sz+1+p,nbr1)-sz-1;
	if(nbr2>=0) ans2+=upper_bound(sz+1,sz+1+p,nbr2)-sz-1;
	else ans2=LLONG_MIN;
	write(max(ans1,ans2));
	return 0;
} 

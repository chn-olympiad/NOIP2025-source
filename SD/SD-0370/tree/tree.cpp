#include <bits/stdc++.h>
using namespace std;
const int N=8005;
int read(){
	int x=0,f=1;
	char ch;
	ch=getchar();
	while(ch<'0'||ch>'9'){
		if(ch=='-')
		f*=-1;
		ch=getchar();
	}
	while(ch>='0'&&ch<='9'){
		x=(x<<3)+(x<<1)+(ch^48);
		ch=getchar();
	}
	return x*f;
}
int n,m,t,ans;
struct Node{
	int fa,chm,val;
	Node(){
		fa=chm=val=0;
	}
}a[N];
bool b[N];
int main(){
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	t=read();
	for(int p=1;p<=t;p++){
		n=read(),m=read();
		for (int i=2;i<=n;i++){
			a[i].fa=read();
			a[a[i].fa].chm++;
		}
		for (int i=1;i<=n;i++){
			if(a[i].chm==0){
				int now;
				if(!b[a[i].fa])
				a[i].val=1;
				else
				a[i].val=0;
				int x=a[i].fa;
				b[x]=1;
				now=a[x].val=a[x].chm+1;
				while(x!=0){
					x=a[x].fa;
					a[x].val=max(++now,a[x].val);
				}
			}
		}
		for (int i=1;i<=n;i++){
			ans+=a[i].val;
		}
		printf("%d\n",ans);
		for (int i=1;i<=n;i++)
		a[i].fa=a[i].chm=a[i].val=0,b[i]=0;
		ans=0;
	}
}

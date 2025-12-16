#include<bits/stdc++.h>
using namespace std;
template<typename T> T in(){
	T x=0,f=1;char c=getchar();while(c<48||c>57){if(c=='-') f=-f;c=getchar();}
	while(c>=48&&c<=57){x=(x<<3)+(x<<1)+(c^48);c=getchar();}return x*f;
}
template<typename T> void out(T x){
	if(x<0) putchar('-'),x=-x;
	if(x<10) putchar(x^48);
	else out<T>(x/10),putchar((x%10)^48);
}
int t,m,n,ans;
struct node{
	int fa,num,maxnum,son;
}tree[8005];
int main(){
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	t=in<int>();
	while(t--){
		n=in<int>(),m=in<int>(),ans=0;
		for(int i=1;i<=n;i++) tree[i].son=tree[i].num=0,tree[i].maxnum=-1;
		for(int i=2;i<=n;i++) tree[i].fa=in<int>();
		for(int i=n;i;i--){
			tree[tree[i].fa].son++;
			if(!tree[i].son) tree[tree[i].fa].num++;
			ans+=tree[i].maxnum+2;
			if(tree[i].maxnum==0) tree[tree[i].fa].maxnum=max(tree[tree[i].fa].maxnum,tree[i].num);
			else tree[tree[i].fa].maxnum=max(tree[tree[i].fa].maxnum,tree[i].maxnum+tree[i].num+1);
		}
		out<int>(ans),putchar('\n');
	}
	return 0;
}

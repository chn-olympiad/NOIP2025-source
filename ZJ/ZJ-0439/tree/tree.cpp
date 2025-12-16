#include<bits/stdc++.h>
using namespace std;
#define pn putchar('\n')
#define ps putchar(' ')
typedef long long ll;

template<typename T> void re(T &t){
	char ch=getchar();int f=1;t=0;
	while(ch<'0' || ch>'9'){
		if(ch=='-') f=-1;
		ch=getchar();
	}
	do{
		(t=((t<<1)+(t<<3)))+=ch^48;
		ch=getchar();
	}while(ch>='0' && ch<='9');
	t*=f;
}

void wr(ll x){
	if(x<0) putchar('-'),x=-x;
	if(x>9) wr(x/10);
	putchar(x%10+'0');
}

int t;
int n,m;
vector<int> v[50005];
int so[50005],siz[50005],fa[50005],dep[50005],md[50005],tp[50005];
ll ans;

void dfs(int u){
	dep[u]=dep[fa[u]]+1;
	siz[u]=1;
	so[u]=-1;
	md[u]=1;
	for(auto i:v[u]){
		if(i==fa[u]) continue;
		fa[i]=u;
		dfs(i);
		siz[u]+=siz[i];
		md[u]=max(md[u],md[i]+1);
		if(so[u]==-1 || siz[so[u]]<siz[i]) so[u]=i;
	}
}


int main(){
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	re(t);
	while(t--){
		ans=0;
		re(n),re(m);
		so[0]=1;
		for(int i=2;i<=n;i++){
			int x;
			re(x);
			v[x].push_back(i);
			v[i].push_back(x);
		}
		dfs(1);
		ans=(md[1])*(md[1]+1)>>1;
		wr(ans),pn;
	}
	return 0;
}
//Chtholly bless me!
//If happiness has a color it must be the blue dyed by the last red.
//What do you do at the last of the world? Are you busy Will you save us?
//Wish you give me good luck.


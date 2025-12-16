#include<map>
#include<cstdio>
#include<algorithm>
template<typename T>void read(T &x){
	x=0;bool f=0;char ch=getchar();
	for(;ch<'0'||ch>'9';ch=getchar())if(ch=='-')f=1;
	for(;ch>='0'&&ch<='9';ch=getchar())x=(x<<1)+(x<<3)+(ch^48);
	if(f)x=-x;
}
void write(char x){putchar(x);}
template<typename T>void write(T x){
	if(x<0)x=-x,putchar('-');
	char stk[24];int tot=0;
	do{stk[++tot]=x%10+48;x/=10;}while(x);
	for(;tot;)putchar(stk[tot--]);
}
template<typename T,typename ...Args>void read(T &x,Args &...args){read(x);read(args...);}
template<typename T,typename ...Args>void write(T x,Args ...args){write(x);write(args...);}
const int maxn=20;int T,n,m,fa[maxn],a[maxn],ans;std::map<int,int>mp[maxn];
void dfs(int x){
    if(x==n+1){
        int res=0;
        for(int i=n;i>=1;--i){
            mp[i][a[i]]=1;
            for(int j=0;j<=n;++j)if(mp[i].find(j)==mp[i].end()){res+=j;break;}
            for(auto[p,q]:mp[i])if(q==1)mp[fa[i]][p]=1;
            mp[i].clear();
        }
        ans=std::max(ans,res);return;
    }
    for(int i=0;i<n;++i){
        a[x]=i;
        dfs(x+1);
    }
}
signed main(){
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	read(T);
    for(;T--;){
        read(n,m);
        for(int i=2;i<=n;++i)read(fa[i]);
        dfs(1);
        write(ans,'\n');
    }
	return 0;
}
//g++ tree.cpp -o tree -std=c++14 -O2 -fsanitize=address,signed-integer-overflow -Wall -Wextra
/*
肯定有些点满足子树内构成的集合为 $0~k$，且没有k+1及以上，称这些为关键点，尝试dp，从这些关键点转移，
*/

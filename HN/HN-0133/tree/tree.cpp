#include<iostream>
#include<algorithm>
#include<cstring>
#include<array>
#include<vector>
#include<queue>
#include<stack>
using namespace std;

const int MAXN = 8e3+10;
const int MAXM = 8e2+10;

inline int read(){
    int x=0,f=0;char ch=getchar();
    while(!isdigit(ch)) f|=ch=='-',ch=getchar();
    while(isdigit(ch)) x=(x<<1)+(x<<3)+(ch^48),ch=getchar();
    return f?-x:x;
}
inline void write(int x){
    if(x<0) putchar('-'),x=-x;
    if(x>9) write(x/10),x%=10;
    putchar(x^48);
}

int n;
int fa[MAXN];
vector<int> son[MAXN];
array<int,MAXN> c;

void dfs(int x){

    for(auto v:son[x]) dfs(v);
}

void solve(){
    n=read();
    for(int i=2;i<=n;i++){
        fa[i]=read();
        son[fa[i]].push_back(i);
    }
}

signed main(){
    freopen("tree.in","r",stdin);
    freopen("tree.out","w",stdout);

    int T=read();
    while(T--) solve();
    return 0;
}
//感谢CKL送我退役,sb
//TA的锣鼓名字: ckl_
//要不还是冲一下A队？
//我键盘都要桥不动了
//云寺了



//可怜我一喜爱阿
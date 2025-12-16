#include<bits/stdc++.h>
#define IO(x) freopen(x".in","r",stdin),freopen(x".out","w",stdout);
using namespace std;
const int N = 1e4 + 7;
long long d;
int n,m;
vector<int> a(N),minn(N,-1),b(N,0),in(N,0);
int T;
void f(int x){
    b[x]=max(minn[a[x]],minn[x]+1);
    d+=minn[x]+1;
    minn[a[x]]=max(minn[a[x]],b[x]+1);
    in[a[x]]--;
    if(!in[a[x]]) f(a[x]);
}

void init(){
    a.resize(N,0),minn.resize(N,-1),b.resize(N,0),in.resize(N,0);
    scanf("%d%d",&n,&m);
    if(m==2){
        printf("%d\n",n+1);
        return;
    }

    for(int i=2;i<=n;i++){
        int fa;
        scanf("%d",&fa);
        a[i]=fa;
        in[fa]++;
    }
    for(int i=1;i<=n;i++){
        if(!in[i]) f(i);
    }

    puts("");
    printf("%lld\n",d);
}

int main(){
    IO("tree");
    scanf("%d",&T);
    while(T--) init();
    return 0;
}
/*
2
5
2
1 1 2 2
7 2
1 1 2 2 2 3
*/
//!noip@Nov29,2025:dream

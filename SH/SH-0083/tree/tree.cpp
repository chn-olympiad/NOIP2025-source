#include<bits/stdc++.h>
using namespace std;
inline int read(){
    char c=getchar_unlocked();
    int f=0,x=1;
    while(!isdigit(c)){
        if(c=='-')x=-1;
        c=getchar_unlocked();
    }
    while(isdigit(c))f=f*10+c-'0',c=getchar_unlocked();
    return x*f;
}
int n,m;
int fa[8005],dep[8005],num[8005];
vector<int>e[8005];
bitset<8005>bs[8005];
int val[8005];
int ans=0;
bitset<8005> dfs0(int u){
    //cout<<"!!"<<endl;
    bitset<8005>tmp;
    for(auto i:e[u]){
        if(i!=fa[u])
        tmp|=dfs0(i);
    }
    tmp[val[u]]=1;
    for(int i=0;i<=n;i++){
        if(tmp[i]==0){
            ans+=i;
            break;
        }
    }
    return tmp;
}
int maxn=0;
int bestval[8005];
void dfs1(int pos){
    //cout<<"!!!"<<endl;
    if(pos==n+1){
        ans=0;
        auto t=dfs0(1);
        if(ans>maxn){
            maxn=ans;
            for(int i=1;i<=n;i++)bestval[i]=val[i];
        }
        return;
    }
    for(int i=0;i<=num[dep[pos]];i++){
        val[pos]=i;
        dfs1(pos+1);
    }
}
int main(){
    freopen("tree.in","r",stdin);
    freopen("tree.out","w",stdout);
    int t=read();
    while(t--){
        n=read(),m=read();
        for(int i=1;i<=n;i++){
            e[i].clear();
        }
        memset(num,0,sizeof(num));
        num[0]=1;
        for(int i=2;i<=n;i++){
            int pa=read();
            e[pa].push_back(i);
            e[i].push_back(pa);
            fa[i]=pa;
            dep[i]=dep[pa]+1;
            num[dep[i]]++;
        }
        for(int i=m;i>=0;i--)num[i]+=num[i+1];//cout<<num[i]<<" ";
        dfs1(1);
        //for(int i=1;i<=n;i++)cout<<bestval[i]<<" ";
        printf("%d\n",maxn);
    }
    return 0;
}
//g++ --std=c++14 -O2 tree.cpp -o tree -Wall -fsanitize=undefined,leak,address
//g++ --std=c++14 -O2 -static tree.cpp -o tree -Wall
/*


5
7 2
1 1 2 2 2 3
7 2
1 1 2 2 2 3
7 2
1 1 2 2 2 3
7 2
1 1 2 2 2 3
13 12
1 1 3 4 5 5 7 7 9 9 6 12
*/